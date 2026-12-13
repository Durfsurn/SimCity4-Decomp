"""Names from the third-party class tables (work/gx/classtables) for packets, briefs and lists.

    import ctnames                       (work/gx on sys.path)
    ctnames.hint(va, ours='', mac='')    -> dict or None: which name to show for a function
    ctnames.archive_names(va)            -> ['Class::method', ...] the class tables give for a slot function
    ctnames.ours_is_junk(name)           -> True for a missing or generator name (FUN_..., ?FUN_...@..., hex)

    python work/gx/ctnames.py <VA>       show what the loader says for one function
    python work/gx/ctnames.py conflicts  rewrite work/gx/classtables/conflicts_840.tsv

Policy (owner, 12 Dec 2026): our real (non-junk) names win; the archive's name is used where ours is
missing or generator junk (names.tsv: 5,502 such functions); where both are real and disagree the
function is listed in conflicts_840.tsv for the owner and packets show the archive's name as an
alternative. Names never reach the build: placements bind mangled names from reconstruction/, which
this module does not read or write.
"""
import collections
import csv
import os
import re
import sys

D = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
CT = os.path.join(D, 'work', 'gx', 'classtables')
JUNK = re.compile(r'^(FUN|sub|thunk|LAB|SUB|icf)_|[0-9A-Fa-f]{6,}')
REALCLS = re.compile(r'^(c[A-Z][A-Za-z0-9_]{3,}|S3D\w+|_STL|std)')
csv.field_size_limit(1 << 30)


def _rows(path):
    if not os.path.exists(path):
        return []
    with open(path, encoding='utf-8', errors='replace') as f:
        return list(csv.DictReader((l for l in f if not l.startswith('#')), delimiter='\t', quoting=csv.QUOTE_NONE))


def demangle(m):
    """Very small MSVC demangler for plain member functions: '?Init@cFoo@@QAE_NXZ' -> 'cFoo::Init', else None."""
    if not m.startswith('?'):
        return None
    if m.startswith('??_G') or m.startswith('??_E'):
        body, meth = m[4:], "`scalar deleting destructor'"
    elif m.startswith('??0'):
        body, meth = m[3:], None
    elif m.startswith('??1'):
        body, meth = m[3:], '~'
    elif m.startswith('??'):
        return None
    else:
        i = m.find('@')
        if i < 0:
            return None
        meth, body = m[1:i], m[i + 1:]
    j = body.find('@@')
    if j < 0:
        return None
    parts = body[:j].split('@')
    if any(p.startswith('?$') or not p for p in parts):
        return None
    parts = parts[::-1]
    cls = '::'.join(parts)
    if meth is None:
        meth = parts[-1]
    elif meth == '~':
        meth = '~' + parts[-1]
    return cls + '::' + meth if cls else meth


def norm(n):
    """'cFoo::Bar(int) const' or a mangled name -> ('cFoo', 'Bar'); None for junk, templates, free functions."""
    if not n:
        return None
    n = n.strip()
    if n.startswith('?'):
        n = demangle(n)
        if not n:
            return None
    n = re.sub(r'\(.*$', '', n).strip()
    n = re.sub(r'^icf::', '', n)
    if '<' in n or JUNK.search(n) or '::' not in n:
        return None
    c, m = n.rsplit('::', 1)
    if m.startswith('~') or m == "`scalar deleting destructor'":
        m = '~'                 # a vtable's destructor slot holds the scalar deleting destructor: same slot
    return (c.split('::')[-1], m)


# method names integrators invent for slots they could not name: Slot43, V172, S24, Ext6, Unknown33, FAF21
JUNKMETH = re.compile(r'^(?:(?:[Ss]lot|V|S|Ext|Unknown|Fn|Func|Method|Virt|vf|vt|Sub|F|M)_?\d+[0-9A-Fa-f]*|[0-9A-F]{4,})$')


def ours_is_junk(name):
    """True when a name of ours is missing or generator output (the converter's names.tsv test, plus invented
    slot method names such as Slot43 or FAF21)."""
    if not name:
        return True
    if name.startswith('?'):
        m = re.match(r'\?(\w+)@(\w+)@@', name)
        return not m or bool(JUNK.search(name)) or not REALCLS.match(m.group(2)) or bool(JUNKMETH.match(m.group(1)))
    if '::' in name:
        return not REALCLS.match(name.split('::')[0]) or bool(JUNK.search(name)) or \
            bool(JUNKMETH.match(re.sub(r'\(.*$', '', name).split('::')[-1].strip()))
    return True


_INT = None


def integrated_name(va):
    """The linker name an integrated source gives function va (reconstruction/decompiled.txt; read only)."""
    global _INT
    if _INT is None:
        d = {}
        p = os.path.join(D, 'reconstruction', 'decompiled.txt')
        if os.path.exists(p):
            for l in open(p, encoding='utf-8', errors='replace'):
                m = re.match(r'([0-9A-Fa-f]{8}) [0-9A-Fa-f]+ text\s+#\s+(\S+)\s+src/', l)
                if m:
                    d[int(m.group(1), 16)] = m.group(2)
        _INT = d
    return _INT.get(va, '')


_N = None      # va -> (name, evidence) from names.tsv
_S = None      # va -> [fnslots rows]


def _load():
    global _N, _S
    if _N is not None:
        return
    n = {}
    for r in _rows(os.path.join(CT, 'names.tsv')):
        n[int(r['va'], 16)] = (r['name'], r['evidence'])
    s = collections.defaultdict(list)
    for r in _rows(os.path.join(CT, 'fnslots.tsv')):
        s[int(r['function'], 16)].append(r)
    _S, _N = s, n           # assign last: packets load this from several threads


def _clean(n):
    return re.sub(r'\(.*$', '', n or '').strip()


def archive_names(va):
    """Distinct 'Class::method' names the class tables give for function va (Mac/PPC name of the slot, else
    the interface method name). Several names: a body shared by several classes (ICF folding)."""
    _load()
    mac, meth = [], []
    for r in _S.get(va, ()):
        a, b = _clean(r['mac_name']), _clean(r['method'])
        if a and '::' in a and a not in mac:
            mac.append(a)
        if b and '::' in b and b not in meth:
            meth.append(b)
    return mac or meth


def slot_rows(va):
    _load()
    return list(_S.get(va, ()))


def hint(va, ours='', mac=''):
    """What to show for function va, given our name (fndb/symbols) and the winmac Mac name.
    Returns None when the class tables add nothing, else {'name', 'source', 'alt', 'conflict'}:
      name     the name to display (ours when real, else the archive's)
      source   'ours' | 'winmac' | 'classtables'
      alt      the archive's name(s) when they differ from the displayed one (a hint for the reader)
      conflict True when ours is real and the archive disagrees (listed in conflicts_840.tsv)"""
    _load()
    if ours_is_junk(ours) and not ours_is_junk(integrated_name(va)):
        ours = integrated_name(va)         # an integrated source's real name (fndb may lag behind)
    arch = archive_names(va)
    if va in _N:
        nm, ev = _N[va]
        if ours_is_junk(ours) and not mac:
            return {'name': nm, 'source': 'classtables', 'evidence': ev, 'alt': '', 'conflict': False}
    if not arch:
        return None
    keys = {norm(a) for a in arch} - {None}
    alt = '; '.join(arch[:6]) + (' (+%d more: a shared body)' % (len(arch) - 6) if len(arch) > 6 else '')
    if not ours_is_junk(ours):
        mine, src = ours, 'ours'
    elif mac:
        mine, src = mac, 'winmac'
    else:
        if len(arch) == 1:
            return {'name': arch[0], 'source': 'classtables', 'evidence': '', 'alt': '', 'conflict': False}
        return {'name': '', 'source': 'classtables', 'evidence': 'folded', 'alt': alt, 'conflict': False}
    k = norm(mine)
    if k is not None and k in keys:
        return None
    conflict = k is not None and REALCLS.match(k[0]) is not None and k[1] not in {x[1] for x in keys}
    return {'name': mine, 'source': src, 'evidence': '', 'alt': alt, 'conflict': conflict}


_WM = None


def winmac(va):
    """The Mac name work/gx/winmac.tsv gives for va ('' if none)."""
    global _WM
    if _WM is None:
        _WM = {int(r['win_va'], 16): r['mac_name'] for r in _rows(os.path.join(D, 'work', 'gx', 'winmac.tsv'))}
    return _WM.get(va, '')


def line(va, ours=''):
    """One packet line naming function va: 'name: Class::method (source) ...', or '' when there is nothing to add
    to our own (real) name."""
    mac = winmac(va)
    h = hint(va, ours, mac)
    if h is None:
        return 'name: %s (Mac name, work/gx/winmac.tsv)' % mac if mac and ours_is_junk(ours) else ''
    if h['source'] == 'classtables':
        if h['name']:
            return 'name: %s (class tables, Mac/PPC slot name%s; a hint)' % (
                h['name'], ', ' + h['evidence'] if h['evidence'] else '')
        return 'name: (a body shared by several slots) class tables: %s' % h['alt']
    s = 'name: %s (%s)' % (h['name'], 'Mac name, work/gx/winmac.tsv' if h['source'] == 'winmac' else 'ours')
    if h['alt']:
        s += '; class tables say %s%s' % (h['alt'], ' (conflict: work/gx/classtables/conflicts_840.tsv)'
                                          if h['conflict'] else '')
    return s


# ---------------------------------------------------------------- conflicts list for the owner

def _ours_all():
    """va -> [(source, ('cls','meth'), raw name)] in preference order (as .local/dl_ct/analysis/names.py, plus the
    names of integrated sources first)."""
    ours = collections.defaultdict(list)

    def add(va, src, raw):
        k = norm(raw)
        if k and src not in [s for s, _, _ in ours[va]]:
            ours[va].append((src, k, raw))
    integrated_name(0)
    for va, nm in _INT.items():
        add(va, 'decompiled', nm)
    sym = os.path.join(D, 'reconstruction', 'symbols.txt')
    if os.path.exists(sym):
        for l in open(sym, encoding='utf-8', errors='replace'):
            p = l.split()
            if len(p) == 3 and p[1] == 'F':
                add(int(p[0], 16), 'symbols', p[2])
    for r in _rows(os.path.join(D, 'work', 'fndb.tsv')):
        add(int(r['va'], 16), 'fndb', r['name'])
    for r in _rows(os.path.join(D, 'work', 'gx', 'winmac.tsv')):
        add(int(r['win_va'], 16), 'winmac', r['mac_name'])
    os4 = os.path.join(D, 'external', 'alt', 'OpenSC4')
    for r in _rows(os.path.join(os4, 're', 'names_windows.tsv')):
        add(int(r['va'], 16), 'os4names', r['name'])
    for r in _rows(os.path.join(os4, 'docs', 'abi', 'vtables.tsv')):
        try:
            add(int(r['target'], 16), 'os4vt', r['method'])
        except ValueError:
            pass
    order = ('decompiled', 'symbols', 'fndb', 'winmac', 'os4names', 'os4vt')
    for va in ours:
        ours[va].sort(key=lambda t: order.index(t[0]))
    return ours


def conflicts():
    """Rows (va, ours_source, ours, archive, archive_field, evidence, size, status) where our best real name
    and the class tables' name(s) disagree in the method (not only base vs derived class)."""
    _load()
    ours = _ours_all()
    db = {int(r['va'], 16): r for r in _rows(os.path.join(D, 'work', 'fndb.tsv'))}
    # classes some outside source knows (class tables, Mac build, OpenSC4): ours under another class name is
    # usually a local invention (cSubS, cC3BC, cPieDataB) rather than a competing fact
    known = {r['name'] for r in _rows(os.path.join(CT, 'archive', 'classes.tsv'))}
    known |= {r['class'] for rs in _S.values() for r in rs}
    for va, lst in ours.items():
        known |= {k[0] for s_, k, _ in lst if s_ in ('winmac', 'os4names', 'os4vt')}
    out = []
    for va in sorted(_S):
        mac = {norm(_clean(r['mac_name'])) for r in _S[va]} - {None}
        meth = {norm(_clean(r['method'])) for r in _S[va]} - {None}
        names, field = (mac, 'mac') if mac else (meth, 'method')
        if not names or not ours.get(va):
            continue
        src, k, raw = ours[va][0]
        if not REALCLS.match(k[0]) or JUNKMETH.match(k[1]):
            continue                    # ours is generator junk: names.tsv / hint() use the archive's name
        if k in names or k[1] in {m for _, m in names}:
            continue
        ev = next((r['evidence'] for r in _S[va] if r['evidence']), '')
        r = db.get(va, {})
        kind = 'known-class' if k[0] in known else 'own-class'
        out.append(('%08X' % va, src, '%s::%s' % k, ';'.join(sorted('%s::%s' % x for x in names)), field, ev,
                    r.get('size', ''), r.get('status', ''), kind))
    return out


def write_conflicts(path=os.path.join(CT, 'conflicts_840.tsv')):
    rows = conflicts()
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write('# Functions where our real name and the class tables disagree (owner review; ours is kept).\n'
                '# ours_source: decompiled = an integrated source (reconstruction/decompiled.txt), symbols =\n'
                '# reconstruction/symbols.txt, fndb = work/fndb.tsv, winmac = work/gx/winmac.tsv,\n'
                '# os4names/os4vt = OpenSC4. archive: several names = a body shared by several slots (ICF folding).\n'
                '# ours_kind: known-class = our class name is known to the class tables, the Mac build or OpenSC4;\n'
                '# own-class = only our sources use that class name (often invented by an integrator: review first).\n'
                '# Regenerate: python work/gx/ctnames.py conflicts\n')
        f.write('va\tours_source\tours\tarchive\tarchive_field\tevidence\tsize\tstatus\tours_kind\n')
        for r in rows:
            f.write('\t'.join(r) + '\n')
    return rows


if __name__ == '__main__':
    a = sys.argv[1:]
    if a and a[0] == 'conflicts':
        rows = write_conflicts()
        c = collections.Counter(r[1] for r in rows) + collections.Counter(r[8] for r in rows)
        print('%d conflicts written to work/gx/classtables/conflicts_840.tsv (%s)' % (
            len(rows), ', '.join('%s %d' % kv for kv in c.most_common())))
    elif a:
        v = int(a[0], 16)
        db = {r['va'].upper(): r for r in _rows(os.path.join(D, 'work', 'fndb.tsv'))}
        wm = {r['win_va'].upper(): r['mac_name'] for r in _rows(os.path.join(D, 'work', 'gx', 'winmac.tsv'))}
        k = '%08X' % v
        print('ours:', db.get(k, {}).get('name', ''), '| winmac:', wm.get(k, ''))
        print('archive:', archive_names(v))
        print('hint:', hint(v, db.get(k, {}).get('name', ''), wm.get(k, '')))
    else:
        print(__doc__)
