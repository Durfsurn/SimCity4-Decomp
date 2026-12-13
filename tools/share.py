"""Advisory work sharing for `./sc4 next` (prototype; no locks, no network, nothing outside the repo).

Idea: every function (or family of functions that belong in one file) has a "home" handle among the
handles that were recently active in the repository. The home is decided by rendezvous hashing:
home(key) = the active handle h with the largest sha1(h + key). Every contributor computes the same
answer from the same git history, without talking to anyone. `next` deals from your own share first and
falls back to the rest when your share of a queue is used up, so nothing is ever withheld from anyone.

Active handles come only from data already in the clone: the git author names of commits that touched
submissions/ in the last ACTIVE_DAYS days (local `git log`), plus your own handle. A handle the others do not know yet (a newcomer) still avoids their shares; they
start avoiding the newcomer's share after their next `git pull` that brings in one of its submissions.

Your handle: --handle NAME, else $SC4_HANDLE, else `git config user.name` (local), else no sharing.
Use one handle per team (all agents of one person), not one per agent: agents in one checkout already
never collide (.local/issued.txt)."""
import hashlib
import os
import re
import subprocess

ACTIVE_DAYS = 4
IGNORE = {'anonymous', '?', ''}
_SUB = re.compile(r'^\+?// submitted: ([^;\n]+)', re.M)


def norm(h):
    return re.sub(r'\s+', ' ', (h or '').strip().lower())


def my_handle(root, explicit=None):
    h = explicit or os.environ.get('SC4_HANDLE')
    if not h:
        try:
            h = subprocess.run(['git', 'config', 'user.name'], cwd=root, capture_output=True, text=True).stdout
        except OSError:
            h = ''
    return norm(h) or None


def active_handles(root, days=ACTIVE_DAYS, me=None):
    """Git author names of the commits that touched submissions/ in the last `days` days (one name per
    person or team: squash-merged pull requests keep the contributor as author), plus `me`.
    Per-agent `--author` handles are left out on purpose: they would split the work into many tiny shares."""
    try:
        log = subprocess.run(['git', 'log', '--since=%d.days' % days, '--format=%an', '--', 'submissions/'],
                             cwd=root, capture_output=True, text=True, errors='replace', timeout=60).stdout
    except (OSError, subprocess.TimeoutExpired):
        log = ''
    hs = {norm(l) for l in log.splitlines()}
    if me:
        hs.add(me)
    return sorted(hs - IGNORE)


def home(key, handles):
    return max(handles, key=lambda h: hashlib.sha1((h + '|' + key).encode()).digest()) if handles else None


def family_key(va, row, multi_files):
    """Functions whose best draft is one multi-function file (a caller and its register-argument
    helpers, a ctor/dtor pair) share one key, so they are dealt to the same handle."""
    bf = (row or {}).get('best_file') or ''
    return bf if bf in multi_files else va


def multi_files(db):
    seen = {}
    for va, r in db.items():
        bf = r.get('best_file') or ''
        if bf:
            seen[bf] = seen.get(bf, 0) + 1
    return {bf for bf, n in seen.items() if n > 1}


def prefer(vas, db, me, handles, mf=None):
    """Stable reorder: VAs whose home is `me` first, the rest after (order kept within each part).
    Returns (ordered list, number in my share)."""
    if not me or len(handles) < 2:
        return list(vas), len(vas)
    mf = multi_files(db) if mf is None else mf
    mine = [v for v in vas if home(family_key(v, db.get(v), mf), handles) == me]
    rest = [v for v in vas if v not in set(mine)]
    return mine + rest, len(mine)


def handles_for(root, me, extra=None):
    """Active handles plus the comma list in `extra` or $SC4_SHARE_WITH (for a checkout whose git history
    does not show the other contributors, e.g. the owner's private working repository)."""
    hs = set(active_handles(root, me=me))
    for x in (extra or os.environ.get('SC4_SHARE_WITH', '')).split(','):
        if norm(x):
            hs.add(norm(x))
    return sorted(hs - IGNORE)


if __name__ == '__main__':
    # python tools/share.py filter <list.txt> [--me H] [--with a,b]   keep only VAs whose home is me
    # python tools/share.py who                                       show my handle and the active ones
    import sys, csv
    root = os.getcwd()
    a = sys.argv[1:]
    opt = lambda k: a[a.index(k) + 1] if k in a and a.index(k) + 1 < len(a) else None
    me = my_handle(root, opt('--me'))
    hs = handles_for(root, me, opt('--with'))
    if not a or a[0] == 'who':
        print('me: %s\nactive: %s' % (me, ', '.join(hs)))
    elif a[0] == 'filter':
        db = {r['va'].upper().zfill(8): r for r in csv.DictReader(
            open(os.path.join(root, 'work', 'fndb.tsv'), encoding='utf-8', errors='replace'), delimiter='\t')}
        mf = multi_files(db)
        kept = dropped = 0
        for l in open(a[1], encoding='utf-8', errors='replace'):
            v = l.split('\t')[0].strip().upper()
            if re.fullmatch(r'[0-9A-F]{8}', v) and len(hs) > 1 and home(family_key(v, db.get(v), mf), hs) != me:
                dropped += 1
                continue
            kept += 1
            sys.stdout.write(l)
        sys.stderr.write('kept %d, left %d to the other active handles (%s)\n' % (kept, dropped, ', '.join(hs)))
