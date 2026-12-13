"""Advisory work claims on one hardcoded GitHub Discussion thread (optional, recommended).

A worker posts one comment per function it starts, edits it when done and deletes it
when it gives up. Nothing here reserves anything: `check`/`busy` only tell the work
dealer which functions someone else started recently, and every failure (no gh, no
login, offline, thread not set) is silent and lets the work go ahead.

    python tools/claims.py status                  # is the system on? which thread? who am I?
    python tools/claims.py busy [--json]           # VAs with a live claim by someone else
    python tools/claims.py check VA [VA ...]       # same, for the VAs given (exit 10 = taken)
    python tools/claims.py claim VA [--handle H]   # check, then post "working" (exit 10 = taken)
    python tools/claims.py done VA                 # edit own claim to "done"
    python tools/claims.py abandon VA              # delete own claim
    python tools/claims.py list                    # all claims, parsed

Setup: the maintainer creates one discussion (any category) and sets THREAD below
(or the environment variable SC4_CLAIMS_THREAD="OWNER/REPO#NUMBER"; "off" disables).
Contributors need `gh auth login` with a token that may write discussions; without
it everything is skipped. Uses `gh discussion comment` (preview command) for
create/edit/delete and `gh api graphql` to read the thread.

Comment format (one line, machine readable, safe to read for humans):
    sc4-claim v1 | 00401230 | ploppable-llama | working | 2026-12-13T12:00:00Z
States: working, done. A `working` claim older than SC4_CLAIM_TTL_H hours (default 3)
and a `done` claim older than SC4_CLAIM_DONE_H hours (default 24) are ignored; by then
the repository itself (integrated source, submissions) tells the story.

Only the VA and the GitHub handle are posted; nothing else about the project, the
machine or the user. Library use: from claims import busy, claim, done, abandon.
"""
import datetime
import json
import os
import re
import shutil
import subprocess
import sys

THREAD = 'ploppable-llama/SimCity4-Decomp#32'   # the claims discussion; empty = system off
def _find_gh():
    g = os.environ.get('SC4_GH')
    if g:
        return g
    for c in (shutil.which('gh'), r'C:\Program Files\GitHub CLI\gh.exe'):
        if c and os.path.isfile(c):
            return c
    return 'gh'


GH = _find_gh()
TTL_H = float(os.environ.get('SC4_CLAIM_TTL_H', '3'))
DONE_H = float(os.environ.get('SC4_CLAIM_DONE_H', '24'))
MAX_WORKING = int(os.environ.get('SC4_CLAIM_MAX', '8'))        # live `working` claims one account can hold
MAX_DONE = int(os.environ.get('SC4_CLAIM_MAX_DONE', '40'))     # live `done` claims one account can hold
PAGES = int(os.environ.get('SC4_CLAIM_PAGES', '5'))
MAXBODY = 200
VA_MIN, VA_MAX = 0x00401000, 0x00C00000                        # code range of the exe; other VAs are ignored
TIMEOUT = 25
HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(HERE, '.local', 'claims')
PREFIX = 'sc4-claim v1'
LINE = re.compile(r'^sc4-claim v1 \| ([0-9A-Fa-f]{6,8}) \| ([A-Za-z0-9_.-]{1,64}) \| (working|done) \| (\S{1,30})$')
URL = re.compile(r'https://\S*discussioncomment-\d+')


class Off(Exception):
    pass


def thread():
    t = os.environ.get('SC4_CLAIMS_THREAD', THREAD).strip()
    if not t or t.lower() in ('off', '0', 'no'):
        raise Off('claims thread not set')
    m = re.match(r'^([\w.-]+)/([\w.-]+)#(\d+)$', t)
    if not m:
        raise Off('bad thread spec %r (want OWNER/REPO#NUMBER)' % t)
    return m.group(1) + '/' + m.group(2), int(m.group(3))


def now():
    return datetime.datetime.now(datetime.timezone.utc)


def stamp(t=None):
    return (t or now()).strftime('%Y-%m-%dT%H:%M:%SZ')


def parse_time(s):
    try:
        return datetime.datetime.strptime(s, '%Y-%m-%dT%H:%M:%SZ').replace(tzinfo=datetime.timezone.utc)
    except ValueError:
        return None


def run(args, inp=None):
    try:
        r = subprocess.run([GH] + args, input=inp, capture_output=True, text=True, timeout=TIMEOUT)
    except (OSError, subprocess.SubprocessError) as e:
        raise Off('gh unavailable: %s' % e)
    if r.returncode != 0:
        raise Off('gh failed: %s' % (r.stderr.strip() or r.stdout.strip())[:200])
    return r.stdout


QUERY = ('query($o:String!,$r:String!,$n:Int!,$c:String){repository(owner:$o,name:$r){discussion(number:$n){'
         'comments(last:100,before:$c){pageInfo{hasPreviousPage startCursor} nodes{id url body createdAt updatedAt author{login}}}}}}')


def srv_time(s):
    return parse_time((s or '')[:19] + 'Z')


def fetch():
    """Valid claims of the thread, oldest first: dicts va, who, state, at, url, id.

    Hardening (the thread is open to anyone who can comment):
    - the owner of a claim is the GitHub author of the comment, never the name in the text;
    - time comes from GitHub (createdAt for `working`, updatedAt for `done`), never from the
      text, so a forged or future timestamp cannot keep a claim alive;
    - lines that do not match the format exactly, long bodies, replies, unknown VAs are skipped;
    - only the newest SC4_CLAIM_PAGES pages (100 comments each, default 5) are read, and
      reading stops once a page is older than the longest expiry.
    """
    repo, num = thread()
    o, r = repo.split('/')
    horizon = max(TTL_H, DONE_H) + 1
    out, cur = [], None
    for _ in range(PAGES):
        a = ['api', 'graphql', '-f', 'query=' + QUERY, '-F', 'o=' + o, '-F', 'r=' + r, '-F', 'n=%d' % num]
        if cur:
            a += ['-f', 'c=' + cur]
        d = json.loads(run(a))
        c = d['data']['repository']['discussion']['comments']
        oldest = None
        for n in c['nodes']:
            created = srv_time(n.get('createdAt'))
            if created and (oldest is None or created < oldest):
                oldest = created
            body = (n.get('body') or '').strip()
            if not body or len(body) > MAXBODY or '\n' in body:
                continue
            m = LINE.match(body)
            who = (n.get('author') or {}).get('login', '')
            if not m or not who:
                continue
            va = m.group(1).upper().zfill(8)
            if not VA_MIN <= int(va, 16) < VA_MAX:
                continue
            state = m.group(3)
            at = srv_time(n.get('updatedAt')) if state == 'done' else created
            if at is None or at > now() + datetime.timedelta(minutes=5):
                continue
            out.append(dict(va=va, who=who, state=state, at=at, url=n.get('url'), id=n.get('id')))
        pi = c['pageInfo']
        if not pi.get('hasPreviousPage') or (oldest and (now() - oldest).total_seconds() / 3600.0 > horizon):
            break
        cur = pi.get('startCursor')
    out.sort(key=lambda x: (x['at'], x['va']))
    return out


def effective(t=None):
    """Live claims after the anti-flood rules: {VA: claim}.

    - expired claims are dropped;
    - per author at most MAX_WORKING live `working` claims count (the oldest ones; the
      excess is ignored) and at most MAX_DONE live `done` claims;
    - for one VA the earliest live claim wins, so a later claimant cannot take it over.
    """
    t = t or now()
    liveones = [c for c in fetch() if live(c, t)]
    cnt, kept = {}, []
    for c in liveones:
        k = (c['who'].lower(), c['state'])
        cnt[k] = cnt.get(k, 0) + 1
        if cnt[k] <= (MAX_WORKING if c['state'] == 'working' else MAX_DONE):
            kept.append(c)
    first = {}
    for c in kept:
        first.setdefault(c['va'], c)
    return first


def live(c, t=None):
    """A claim still counts as a signal?"""
    t = t or now()
    if c['at'] is None:
        return False
    age = (t - c['at']).total_seconds() / 3600.0
    return -0.1 < age < (TTL_H if c['state'] == 'working' else DONE_H)


def norm(va):
    return str(va).upper().replace('0X', '').zfill(8)


def handle_default():
    """Who am I: the logged-in GitHub account (that is what other workers see as the claim's
    owner); SC4_HANDLE only when gh cannot tell."""
    try:
        who = run(['api', 'user', '--jq', '.login']).strip()
        if who:
            return who
    except Off:
        pass
    h = os.environ.get('SC4_HANDLE', '').strip()
    if h:
        return h
    raise Off('no handle (log in with gh or set SC4_HANDLE)')


def busy(me=None, vas=None):
    """{VA: claim} of live claims by someone else (after the anti-flood rules)."""
    me = (me or '').lower()
    want = {norm(v) for v in vas} if vas else None
    return {va: c for va, c in effective().items()
            if c['who'].lower() != me and (want is None or va in want)}


def _save(va, c):
    os.makedirs(STORE, exist_ok=True)
    with open(os.path.join(STORE, va + '.json'), 'w') as f:
        json.dump({'url': c['url'], 'id': c.get('id')}, f)


def _load(va):
    try:
        with open(os.path.join(STORE, va + '.json')) as f:
            return json.load(f)
    except (OSError, ValueError):
        return None


def _forget(va):
    try:
        os.remove(os.path.join(STORE, va + '.json'))
    except OSError:
        pass


def _body(va, who, state):
    return '%s | %s | %s | %s | %s' % (PREFIX, va, who, state, stamp())


def _mine(va, who):
    """Own newest claim comment for VA (url from the local store, else from the thread)."""
    s = _load(va)
    if s and s.get('url'):
        return s['url']
    mine = [c for c in fetch() if c['va'] == va and c['who'].lower() == who.lower()]
    return mine[-1]['url'] if mine else None


def claim(va, who=None, check=True):
    """(posted, other): other is the live claim by someone else, if any (nothing is posted then).
    check=False skips the re-read of the thread (the caller has just read it)."""
    va = norm(va)
    repo, num = thread()
    who = who or handle_default()
    other = busy(who, [va]).get(va) if check else None
    if other:
        return False, other
    out = run(['discussion', 'comment', str(num), '-R', repo, '--body', _body(va, who, 'working')])
    m = URL.search(out)
    url = m.group(0) if m else None
    if not url:  # the command may print nothing: find our own newest claim
        mine = [c for c in fetch() if c['va'] == va and c['who'].lower() == who.lower()]
        url = mine[-1]['url'] if mine else None
    if url:
        _save(va, {'url': url})
    return True, None


def done(va, who=None):
    va = norm(va)
    repo, num = thread()
    who = who or handle_default()
    url = _mine(va, who)
    if not url:
        return False
    run(['discussion', 'comment', url, '-R', repo, '--edit', '--body', _body(va, who, 'done')])
    _forget(va)
    return True


def abandon(va, who=None):
    va = norm(va)
    repo, num = thread()
    who = who or handle_default()
    url = _mine(va, who)
    if not url:
        return False
    run(['discussion', 'comment', url, '-R', repo, '--delete', '--yes'])
    _forget(va)
    return True


def _fmt(c):
    age = (now() - c['at']).total_seconds() / 3600.0 if c['at'] else -1
    return '%s %s %s %.1fh ago' % (c['va'], c['who'], c['state'], age)


def main(argv):
    if not argv or argv[0] in ('-h', '--help'):
        print(__doc__)
        return 0
    cmd, args = argv[0], argv[1:]
    js = '--json' in args
    who = None
    if '--handle' in args:
        i = args.index('--handle')
        who = args[i + 1]
        del args[i:i + 2]
    args = [a for a in args if a != '--json']
    try:
        if cmd == 'status':
            repo, num = thread()
            print('claims thread: %s#%d (handle %s, ttl %gh/%gh)' % (repo, num, who or handle_default(), TTL_H, DONE_H))
            return 0
        if cmd == 'list':
            for c in fetch():
                print(_fmt(c) + ('' if live(c) else '  (expired)'))
            return 0
        if cmd in ('busy', 'check'):
            b = busy(who or handle_default(), args or None) if cmd == 'check' else busy(who or handle_default())
            if js:
                print(json.dumps({v: dict(who=c['who'], state=c['state'], at=stamp(c['at'])) for v, c in b.items()}))
            else:
                for v, c in sorted(b.items()):
                    print(_fmt(c))
            return 10 if (cmd == 'check' and b) else 0
        if cmd == 'claim' and args:
            posted, other = claim(args[0], who)
            if other:
                print('taken: ' + _fmt(other), file=sys.stderr)
                return 10
            print('claimed %s' % norm(args[0]))
            return 0
        if cmd == 'done' and args:
            print('done %s' % norm(args[0]) if done(args[0], who) else 'no claim of mine for %s' % norm(args[0]))
            return 0
        if cmd == 'abandon' and args:
            print('abandoned %s' % norm(args[0]) if abandon(args[0], who) else 'no claim of mine for %s' % norm(args[0]))
            return 0
        print('usage: claims.py status|list|busy|check|claim|done|abandon (see --help)', file=sys.stderr)
        return 2
    except Off as e:
        print('claims: skipped (%s)' % e, file=sys.stderr)
        if js and cmd in ('busy', 'check'):
            print('{}')
        return 0
    except (KeyError, ValueError, TypeError) as e:
        print('claims: skipped (unexpected reply: %s)' % e, file=sys.stderr)
        return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
