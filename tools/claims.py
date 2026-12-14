"""Advisory work claims on one hardcoded GitHub Discussion thread (optional, recommended).

A worker posts one comment per batch of functions it starts (one line per function; a
comment can hold up to 40 lines), edits it when done and deletes it when it gives up.
Nothing here reserves anything: `check`/`busy` only tell the work dealer which functions
someone else started recently, and every failure (no gh, no login, offline, thread not
set) is silent and lets the work go ahead.

    python tools/claims.py status                  # is the system on? which thread? who am I?
    python tools/claims.py busy [--json]           # VAs with a live claim by someone else
    python tools/claims.py check VA [VA ...]       # same, for the VAs given (exit 10 = taken)
    python tools/claims.py claim VA [VA ...]       # check, then post ONE comment "working" (exit 10 = some taken)
    python tools/claims.py done VA [VA ...]        # edit own claim line(s) to "done" (one edit per comment)
    python tools/claims.py abandon VA [VA ...]     # remove own claim line(s) (empty comment is deleted)
    python tools/claims.py list                    # all claims, parsed
    python tools/claims.py prune [--dry-run]       # delete/edit own comments that are expired or done+integrated

Setup: the maintainer creates one discussion (any category) and sets THREAD below
(or the environment variable SC4_CLAIMS_THREAD="OWNER/REPO#NUMBER"; "off" disables).
Contributors need `gh auth login` with a token that may write discussions; without
it everything is skipped. Uses `gh discussion comment` (preview command) for
create/edit/delete and `gh api graphql` to read the thread. The thread is read at most
once per SC4_CLAIM_CACHE_S seconds (default 45; cache in .local/claims/cache.json).

Comment format: one or more lines (at most 40 lines and 4000 characters; extra is ignored),
each one machine readable and safe to read for humans:
    sc4-claim v1 | 00401230 | ploppable-llama | working | 2026-12-13T12:00:00Z
States: working, done. A `working` claim older than SC4_CLAIM_TTL_H hours (default 3)
and a `done` claim older than SC4_CLAIM_DONE_H hours (default 24) are ignored; by then
the repository itself (integrated source, submissions) tells the story. The time of a
line is its text time, never later than the comment's server time.

Pruning: `claim` (and so `./sc4 next`) removes, after posting, the lines of the account's OWN comments
that are expired or `done` for a function that is integrated (status `covered` in work/fndb.tsv), so the
thread does not fill with history: a comment whose lines are all prunable is deleted, one with some is
edited. At most 8 cleanup calls per run, no extra read of the thread; comments of others, comments with
any line this tool does not understand, and `done` claims of submitted-but-not-integrated functions are
never touched. SC4_CLAIM_PRUNE=0 turns the automatic run off; `prune` runs it by hand.

Only the VA and the GitHub handle are posted; nothing else about the project, the
machine or the user. Library use: from claims import busy, claim_many, done_many, abandon_many, prune
(claim, done, abandon do one VA).
"""
import contextlib
import datetime
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import time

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
MAX_WORKING = int(os.environ.get('SC4_CLAIM_MAX', '24'))       # live `working` claims one account can hold
MAX_DONE = int(os.environ.get('SC4_CLAIM_MAX_DONE', '40'))     # live `done` claims one account can hold
PAGES = int(os.environ.get('SC4_CLAIM_PAGES', '5'))
CACHE_S = float(os.environ.get('SC4_CLAIM_CACHE_S', '45'))     # reuse one read of the thread this long (0 = off)
MAXLINES = 40                                                  # claim lines read per comment
MAXCHARS = 4000                                                # characters read per comment
VA_MIN, VA_MAX = 0x00401000, 0x00C00000                        # code range of the exe; other VAs are ignored
TIMEOUT = 25
HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.environ.get('SC4_CLAIMS_STORE') or os.path.join(HERE, '.local', 'claims')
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


def _nodes():
    """Raw comment nodes of the thread, newest pages first (reading stops once a page is older than the
    longest expiry or after SC4_CLAIM_PAGES pages)."""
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
        out += c['nodes']
        pi = c['pageInfo']
        if not pi.get('hasPreviousPage') or (oldest and (now() - oldest).total_seconds() / 3600.0 > horizon):
            break
        cur = pi.get('startCursor')
    return out


def _lines(body):
    """Claim lines of a comment body: [(text, match)] (limits applied, other lines skipped)."""
    res = []
    for ln in (body or '')[:MAXCHARS].splitlines()[:MAXLINES]:
        ln = ln.strip()
        m = LINE.match(ln)
        if m:
            res.append((ln, m))
    return res


def _parse(n):
    """Valid claims of one comment node (one per valid line). The owner is the comment's GitHub author;
    the time of a line is its text time clamped to the comment's server time."""
    who = (n.get('author') or {}).get('login', '')
    created, updated = srv_time(n.get('createdAt')), srv_time(n.get('updatedAt'))
    if not who or created is None:
        return []
    updated = updated or created
    res = []
    for ln, m in _lines(n.get('body')):
        va = m.group(1).upper().zfill(8)
        if not VA_MIN <= int(va, 16) < VA_MAX:
            continue
        t = parse_time(m.group(4))
        at = min(t, updated) if t else created
        if at > now() + datetime.timedelta(minutes=5):
            continue
        res.append(dict(va=va, who=who, state=m.group(3), at=at, url=n.get('url'), id=n.get('id')))
    return res


class Claims(list):
    """fetch() result: the list of claims plus .comments (per comment: id, url, who, clean, lines)."""
    comments = None


def _cinfo(n):
    """Per-comment record for pruning (None when the comment holds no claim line). clean=False when
    anything in it is not a plain valid line of its author: such a comment is never rewritten."""
    who = (n.get('author') or {}).get('login', '')
    created, updated = srv_time(n.get('createdAt')), srv_time(n.get('updatedAt'))
    body = n.get('body') or ''
    clean = bool(who) and created is not None and bool(n.get('url')) and len(body) <= MAXCHARS
    updated = updated or created
    lines, any_claim = [], False
    for raw in body.splitlines():
        ln = raw.strip()
        if not ln:
            continue
        m = LINE.match(ln)
        if not m:
            clean = False
            continue
        any_claim = True
        va = m.group(1).upper().zfill(8)
        t = parse_time(m.group(4))
        at = (min(t, updated) if t else created) if updated else None
        if (len(lines) >= MAXLINES or not VA_MIN <= int(va, 16) < VA_MAX or at is None
                or at > now() + datetime.timedelta(minutes=5) or not who or m.group(2).lower() != who.lower()):
            clean = False
        lines.append(dict(va=va, state=m.group(3), at=at, text=ln))
    if not any_claim:
        return None
    return dict(id=n.get('id'), url=n.get('url'), who=who, clean=clean, lines=lines)


def _cache_path():
    return os.path.join(STORE, 'cache.json')


def _cache_drop():
    try:
        os.remove(_cache_path())
    except OSError:
        pass


def _cache_read():
    try:
        with open(_cache_path()) as f:
            d = json.load(f)
        repo, num = thread()
        if d.get('thread') != '%s#%d' % (repo, num) or not 0 <= time.time() - d['t'] < CACHE_S:
            return None
        out = Claims()
        for c in d['claims']:
            c = dict(c)
            c['at'] = parse_time(c['at'])
            if c['at'] is None:
                return None
            out.append(c)
        out.comments = []
        for c in d['comments']:
            c = dict(c)
            c['lines'] = [dict(l, at=parse_time(l['at']) if l['at'] else None) for l in c['lines']]
            out.comments.append(c)
        return out
    except (OSError, ValueError, KeyError, TypeError, Off):
        return None


def _cache_write(claims, comments=()):
    try:
        repo, num = thread()
        d = {'thread': '%s#%d' % (repo, num), 't': time.time(),
             'claims': [dict(c, at=stamp(c['at'])) for c in claims],
             'comments': [dict(c, lines=[dict(l, at=stamp(l['at']) if l['at'] else None) for l in c['lines']])
                          for c in comments]}
        _atomic(_cache_path(), json.dumps(d))
    except (OSError, Off):
        pass


def _atomic(path, text):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    tmp = '%s.%d.tmp' % (path, os.getpid())
    with open(tmp, 'w', newline='\n') as f:
        f.write(text)
    os.replace(tmp, path)


def fetch(fresh=False):
    """Valid claims of the thread, oldest first: dicts va, who, state, at, url, id.
    Cached on disk for SC4_CLAIM_CACHE_S seconds (never a failure); fresh=True reads the thread.

    Hardening (the thread is open to anyone who can comment):
    - the owner of a claim is the GitHub author of the comment, never the name in the text;
    - the time of a line is its text time clamped to the comment's server time (updatedAt), so a
      forged or future timestamp cannot keep a claim alive; without a valid text time createdAt is used;
    - lines that do not match the format exactly, unknown VAs are skipped; only the first 40 lines /
      4000 characters of a comment count;
    - only the newest SC4_CLAIM_PAGES pages (100 comments each, default 5) are read, and
      reading stops once a page is older than the longest expiry.
    """
    if CACHE_S > 0 and not fresh:
        c = _cache_read()
        if c is not None:
            return c
    out, cms = Claims(), []
    for n in _nodes():
        out += _parse(n)
        ci = _cinfo(n)
        if ci:
            cms.append(ci)
    out.sort(key=lambda x: (x['at'], x['va']))
    out.comments = cms
    if CACHE_S > 0:
        _cache_write(out, cms)
    return out


def effective(t=None, data=None):
    """Live claims after the anti-flood rules: {VA: claim}.

    - expired claims are dropped;
    - per author at most MAX_WORKING live `working` claims count (the oldest ones; the
      excess is ignored) and at most MAX_DONE live `done` claims;
    - for one VA the earliest live claim wins, so a later claimant cannot take it over.
    """
    t = t or now()
    liveones = [c for c in (fetch() if data is None else data) if live(c, t)]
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


def busy(me=None, vas=None, data=None):
    """{VA: claim} of live claims by someone else (after the anti-flood rules)."""
    me = (me or '').lower()
    want = {norm(v) for v in vas} if vas else None
    return {va: c for va, c in effective(data=data).items()
            if c['who'].lower() != me and (want is None or va in want)}


# ---- local records: .local/claims/batch_<id>.json {url, who, lines:{VA:state}, body}, <VA>.json -> batch

def _bid(url):
    m = re.search(r'discussioncomment-(\d+)', url or '')
    return m.group(1) if m else hashlib.sha1((url or '').encode()).hexdigest()[:12]


def _jload(path):
    try:
        with open(path) as f:
            d = json.load(f)
        return d if isinstance(d, dict) else None
    except (OSError, ValueError):
        return None


def _load(va):
    return _jload(os.path.join(STORE, va + '.json'))


def _forget(va):
    try:
        os.remove(os.path.join(STORE, va + '.json'))
    except OSError:
        pass


def _batch_load(bid):
    return _jload(os.path.join(STORE, 'batch_%s.json' % bid))


def _batch_save(url, who, body):
    bid = _bid(url)
    lines = {m.group(1).upper().zfill(8): m.group(3) for _, m in _lines(body)}
    _atomic(os.path.join(STORE, 'batch_%s.json' % bid),
            json.dumps({'url': url, 'who': who, 'lines': lines, 'body': body}))
    for va in lines:
        _atomic(os.path.join(STORE, va + '.json'), json.dumps({'url': url, 'batch': bid}))


def _batch_drop(bid):
    try:
        os.remove(os.path.join(STORE, 'batch_%s.json' % bid))
    except OSError:
        pass


@contextlib.contextmanager
def _lock(bid):
    """Per-batch lock file (two agents on one machine); gives up after 5 s and goes on without it."""
    os.makedirs(STORE, exist_ok=True)
    p = os.path.join(STORE, 'batch_%s.lock' % bid)
    got, t0 = False, time.time()
    while time.time() - t0 < 5:
        try:
            os.close(os.open(p, os.O_CREAT | os.O_EXCL | os.O_WRONLY))
            got = True
            break
        except OSError:
            try:
                if time.time() - os.path.getmtime(p) > 30:
                    os.remove(p)
                    continue
            except OSError:
                pass
            time.sleep(0.05)
    try:
        yield
    finally:
        if got:
            try:
                os.remove(p)
            except OSError:
                pass


def _line(va, who, state, ts=None):
    return '%s | %s | %s | %s | %s' % (PREFIX, va, who, state, ts or stamp())


def claim_many(vas, who=None, check=True):
    """(posted, taken): ONE read of the thread (cached), then ONE comment with a line per free VA.
    taken is {VA: claim} of live claims by someone else (nothing is posted for those).
    check=False skips the read (the caller has just read the thread)."""
    seen, want = set(), []
    for v in vas:
        v = norm(v)
        if v not in seen:
            seen.add(v)
            want.append(v)
    repo, num = thread()
    who = who or handle_default()
    data = None
    if check and want:
        data = fetch()                      # the one read of the thread (cached); prune reuses it
        taken = busy(who, want, data)
    else:
        taken = {}
        if not check:
            data = _cache_read() if CACHE_S > 0 else None   # no read: only a still fresh cache
    free = [v for v in want if v not in taken]
    posted, urls = [], []
    while free:
        chunk, size = [], 0
        for v in free:
            ln = _line(v, who, 'working')
            if len(chunk) >= MAXLINES or size + len(ln) + 1 > MAXCHARS:
                break
            chunk.append(v)
            size += len(ln) + 1
        free = free[len(chunk):]
        ts = stamp()
        body = '\n'.join(_line(v, who, 'working', ts) for v in chunk)
        out = run(['discussion', 'comment', str(num), '-R', repo, '--body-file', '-'], inp=body)
        _cache_drop()
        m = URL.search(out)
        url = m.group(0) if m else None
        if not url:  # the command may print nothing: find our own newest claim
            mine = [c for c in fetch(fresh=True) if c['va'] in chunk and c['who'].lower() == who.lower()]
            url = mine[-1]['url'] if mine else None
        if url:
            _batch_save(url, who, body)
        posted += chunk
        if url:
            urls.append(url)
    if data is not None and os.environ.get('SC4_CLAIM_PRUNE', '1') != '0':
        try:
            prune(who, data, exclude=urls)
        except Exception:
            pass
    return posted, taken


_INTEG = {'mtime': None, 'vas': set()}


def _integrated():
    """VAs whose status is `covered` in work/fndb.tsv (integrated source exists); read again only when the
    file changes; a missing or odd file means nothing is integrated."""
    path = os.path.join(HERE, 'work', 'fndb.tsv')
    try:
        mt = os.path.getmtime(path)
        if _INTEG['mtime'] == (path, mt):
            return _INTEG['vas']
        vas = set()
        with open(path, encoding='utf-8', errors='replace') as f:
            head = f.readline().rstrip('\n').split('\t')
            iv, ist = head.index('va'), head.index('status')
            for ln in f:
                p = ln.split('\t', ist + 1)
                if len(p) > max(iv, ist) and p[ist] == 'covered':
                    vas.add(p[iv].upper().zfill(8))
        _INTEG['mtime'], _INTEG['vas'] = (path, mt), vas
        return vas
    except (OSError, ValueError, IndexError):
        return set()


def prune(who=None, claims=None, limit=8, dry=False, exclude=()):
    """Remove the account's OWN finished claim lines: expired ones, and `done` ones whose function is
    integrated. claims: the result of fetch() (reused, no read); None = fetch now. A comment with only
    prunable lines is deleted, one with some is edited; a comment that holds anything else is untouched.
    At most `limit` gh calls. Never raises. Returns dict: removed (VAs), deleted/edited (comment urls),
    kept ([(VA, why)]), calls, deferred, errors."""
    res = dict(removed=[], deleted=[], edited=[], kept=[], calls=0, deferred=0, errors=[])
    try:
        who = who or handle_default()
        if claims is None:
            claims = fetch()
        comments = getattr(claims, 'comments', None)
        if not comments:
            return res
        repo, num = thread()
        t = now()
        integ = None
        for c in comments:
            if c['who'].lower() != who.lower() or c['url'] in exclude:
                continue
            if not c['clean']:
                res['kept'] += [(l['va'], 'comment has lines this tool does not own') for l in c['lines']]
                continue
            keep, drop = [], []
            for l in c['lines']:
                age = (t - l['at']).total_seconds() / 3600.0
                if age >= (TTL_H if l['state'] == 'working' else DONE_H):
                    drop.append((l, 'expired'))
                    continue
                if l['state'] == 'done':
                    if integ is None:
                        integ = _integrated()
                    if l['va'] in integ:
                        drop.append((l, 'integrated'))
                        continue
                    keep.append((l, 'done, not integrated yet'))
                    continue
                keep.append((l, 'working, live'))
            res['kept'] += [(l['va'], why) for l, why in keep]
            if not drop:
                continue
            if res['calls'] >= limit:
                res['deferred'] += len(drop)
                res['kept'] += [(l['va'], 'prunable, deferred') for l, _ in drop]
                continue
            gone = [l['va'] for l, _ in drop]
            if dry:
                res['calls'] += 1
                res['removed'] += gone
                (res['edited'] if keep else res['deleted']).append(c['url'])
                continue
            res['calls'] += 1
            try:
                if _prune_one(repo, who, c, [l for l, _ in keep], gone):
                    res['removed'] += gone
                    (res['edited'] if keep else res['deleted']).append(c['url'])
                else:
                    res['kept'] += [(v, 'changed locally, skipped') for v in gone]
            except Off as e:
                res['errors'].append('%s: %s' % (c['url'], e))
                res['kept'] += [(v, 'gh call failed') for v in gone]
        if res['removed'] and not dry:
            _cache_drop()
    except Exception as e:
        res['errors'].append(str(e)[:200])
    return res


def _prune_one(repo, who, c, keep, gone):
    """Delete or edit one comment; False when the local record shows another process changed it meanwhile."""
    url, bid = c['url'], _bid(c['url'])
    with _lock(bid):
        rec = _batch_load(bid)
        if rec and rec.get('url') == url:
            mine = {l['va']: l['state'] for l in c['lines']}
            if rec.get('lines') != mine:
                return False
        if keep:
            body = '\n'.join(l['text'] for l in keep)
            run(['discussion', 'comment', url, '-R', repo, '--edit', '--body-file', '-'], inp=body)
            _batch_save(url, who, body)
        else:
            run(['discussion', 'comment', url, '-R', repo, '--delete', '--yes'])
            _batch_drop(bid)
        for va in gone:
            s = _load(va)
            if s and s.get('batch') == bid:
                _forget(va)
    return True


def claim(va, who=None, check=True):
    """(posted, other): other is the live claim by someone else, if any (nothing is posted then)."""
    va = norm(va)
    posted, taken = claim_many([va], who, check)
    return bool(posted), taken.get(va)


def _remote_body(url):
    for n in _nodes():
        if n.get('url') == url:
            return n.get('body') or ''
    return None


def _end_many(vas, who, mode):
    """Set (mode 'done') or remove (mode 'abandon') own claim lines: one edit/delete per comment.
    Returns the VAs that were found."""
    repo, num = thread()
    vas = [v for v in dict.fromkeys(norm(v) for v in vas)]
    groups, orphans = {}, []
    for va in vas:
        s = _load(va)
        if s and s.get('url'):
            groups.setdefault(s['url'], []).append(va)
        else:
            orphans.append(va)
    if orphans:  # no local pointer: find own newest claim lines in the thread
        who = who or handle_default()
        newest = {}
        for c in fetch(fresh=True):
            if c['va'] in orphans and c['who'].lower() == who.lower():
                newest[c['va']] = c['url']
        for va, url in newest.items():
            if url:
                groups.setdefault(url, []).append(va)
    found = []
    for url, vs in groups.items():
        bid = _bid(url)
        with _lock(bid):
            rec = _batch_load(bid)
            lines = None
            if rec and rec.get('url') == url and rec.get('body'):
                cand = rec['body'].split('\n')
                if any(m.group(1).upper().zfill(8) in vs for _, m in _lines(rec['body'])):
                    lines = cand
            if lines is None:
                s0 = _load(vs[0])
                if s0 and s0.get('url') == url and not s0.get('batch'):
                    # old per-VA record: the comment holds just this one line
                    if mode == 'done' and not who:
                        who = handle_default()
                    lines = [_line(vs[0], who or 'x', 'working')]
                else:
                    body = _remote_body(url)
                    if body is None:
                        for va in vs:
                            _forget(va)
                        continue
                    lines = [ln for ln, _ in _lines(body)]
                rec = None
            out, hit = [], []
            for ln in lines:
                m = LINE.match(ln.strip())
                va = m.group(1).upper().zfill(8) if m else None
                if m and va in vs:
                    hit.append(va)
                    if mode == 'done':
                        out.append(_line(va, m.group(2), 'done'))
                    continue
                if m:
                    out.append(ln.strip())
            if not hit:
                for va in vs:
                    _forget(va)
                continue
            if out:
                body = '\n'.join(out)
                run(['discussion', 'comment', url, '-R', repo, '--edit', '--body-file', '-'], inp=body)
                _batch_save(url, (rec or {}).get('who') or who or '', body)
            else:
                run(['discussion', 'comment', url, '-R', repo, '--delete', '--yes'])
                _batch_drop(bid)
            _cache_drop()
            for va in vs:
                _forget(va)
            found += hit
    return found


def done_many(vas, who=None):
    return _end_many(vas, who, 'done')


def abandon_many(vas, who=None):
    return _end_many(vas, who, 'abandon')


def done(va, who=None):
    return norm(va) in done_many([va], who)


def abandon(va, who=None):
    return norm(va) in abandon_many([va], who)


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
        if cmd == 'prune':
            r = prune(who, dry='--dry-run' in args)
            dry = '--dry-run' in args
            print('%s %d line(s) in %d call(s): %d comment(s) %s, %d edited' % (
                'would remove' if dry else 'removed', len(r['removed']), r['calls'],
                len(r['deleted']), 'to delete' if dry else 'deleted', len(r['edited'])))
            if r['removed']:
                print('  VAs: ' + ' '.join(r['removed']))
            if r['kept']:
                print('kept %d line(s): %s' % (len(r['kept']), ', '.join('%s (%s)' % k for k in r['kept'][:20])))
            if r['deferred']:
                print('deferred %d line(s) (call limit)' % r['deferred'])
            for e in r['errors']:
                print('error: ' + e, file=sys.stderr)
            return 0
        if cmd == 'claim' and args:
            posted, taken = claim_many(args, who)
            for v in posted:
                print('claimed %s' % v)
            for c in taken.values():
                print('taken: ' + _fmt(c), file=sys.stderr)
            return 10 if taken else 0
        if cmd in ('done', 'abandon') and args:
            found = (done_many if cmd == 'done' else abandon_many)(args, who)
            for v in dict.fromkeys(norm(a) for a in args):
                print(('done %s' if cmd == 'done' else 'abandoned %s') % v if v in found else 'no claim of mine for %s' % v)
            return 0
        print('usage: claims.py status|list|busy|check|claim|done|abandon|prune (see --help)', file=sys.stderr)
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
