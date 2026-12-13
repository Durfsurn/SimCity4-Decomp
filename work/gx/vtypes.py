"""Generated vtable types for a function's packet and draft preamble (pilot, 6 Nov).

Workers' rewrites were 49% declarations, and the largest kind (35%) was interface structs padded with
dummy virtuals to reach a slot, rebuilt in every list under new names and often with the wrong slot
count. OpenSC4's ABI tables list every class vtable and COM interface with each slot's method and
argument dwords, so the structs can be generated instead:

    struct cSC4Advice_VT {          // vtable 00a808b8, 12 slots
        virtual int QueryInterface(int, int);   // +0x0
        ...
    };

Calls through `((cSC4Advice_VT*)p)->Init(x)` then use the right slot by construction; a worker who needs
fields writes `struct Foo : cSC4Advice_VT { ... }`. Parameters are int and returns int: adjust the types
(pointer, float, char/bool return) where the diff asks for it, never the slot order.

    block(va, text, names) -> the declarations for one function (empty if nothing is known)

Class tables (12 Dec 2026): work/gx/classtables (third-party archive, slot dwords verified against the exe;
README there) cover all 2,921 vtables with slot counts, base tables and per-class subobject offsets. For a
class they know, block() now emits one struct per vtable, every slot present (slot order is the exe's), named
from the class tables' Mac/interface names (inherited and pure slots through the base chain), argument counts
from OpenSC4 where it has them, and for a class with several vtables (multiple inheritance) a struct that
derives from all of them with padding so each vptr lands at its exe offset:

    struct cSC4Advice_VT { ... };           // vtable 00A808B8 at this+0x0, 31 slots
    struct cSC4Advice_VT_4 { ...; int _f4[2]; };   // vtable 00A8089C at this+0x4
    struct cSC4Advice_VT_C { ... };         // vtable 00A80884 at this+0xc
    struct cSC4Advice_MI : cSC4Advice_VT, cSC4Advice_VT_4, cSC4Advice_VT_C {};

    class_block(va)     -> the structs of the class(es) whose vtable slot function va fills (packets)
    table_slots(vt)     -> [(slot, name, function va or None)] for one vtable (tests: compare with the exe)
    python work/gx/vtypes.py --class cSC4Advice | --vtable 00A808B8 | <VA> [draft.cpp]
"""
import collections, csv, os, re, sys

ABI = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'external', 'alt', 'OpenSC4', 'docs', 'abi')
_VT = None


def _load():
    global _VT, _BYCLASS, _IF, _IFBYCLASS, _FN
    if _VT is not None:
        return
    _VT = collections.defaultdict(list)          # vtable va -> [(slot, method, arg_dwords)]
    cls_of = {}
    for r in csv.DictReader(open(os.path.join(ABI, 'vtables.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'):
        try:
            _VT[r['vtable']].append((int(r['slot']), r['method'] or '', int(r['arg_dwords'] or 0)))
        except (ValueError, TypeError):
            continue
        cls_of[r['vtable']] = r['class'].split('::vftable')[0]
    _BYCLASS = collections.defaultdict(list)
    for vt, c in cls_of.items():
        _BYCLASS[c].append(vt)
    _IF = collections.defaultdict(dict)          # interface -> {slot: (method, args)}
    _IFBYCLASS = collections.defaultdict(set)
    for r in csv.DictReader(open(os.path.join(ABI, 'interfaces.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'):
        try:
            s = int(r['slot'])
        except (ValueError, TypeError):
            continue
        try:
            _IF[r['interface']].setdefault(s, (r['method'] or '', int(r['arg_dwords'] or 0)))
        except (ValueError, TypeError):
            continue
        _IFBYCLASS[r['game_class']].add(r['interface'])
    _FN = {}
    for r in csv.DictReader(open(os.path.join(ABI, 'functions.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'):
        k = next((x for x in r if x and x.lower() in ('va', 'address', 'addr')), None)
        n = next((x for x in r if x and x.lower() in ('name', 'symbol', 'function')), None)
        if k and n and r[k]:
            try:
                _FN[int(r[k], 16)] = r[n]
            except ValueError:
                pass


def _ident(s):
    return re.sub(r'\W', '_', s)


def _struct(name, slots, note):
    """slots: {slot: (method, args)}"""
    if not slots:
        return ''
    n = max(slots) + 1
    used = collections.Counter()
    out = ['struct %s_VT {        // %s, %d slots (OpenSC4 ABI tables)' % (_ident(name), note, n)]
    for s in range(n):
        meth, args = slots.get(s, ('', 0))
        base = _ident(meth.split('::')[-1].split('<')[0]) if meth else ''
        if not base or not base[0].isalpha() or base in ('operator', ):
            base = 'slot%d' % s
        used[base] += 1
        nm = base if used[base] == 1 else '%s_%d' % (base, s)
        out.append('    virtual int %s(%s);   // +0x%x' % (nm, ', '.join(['int'] * args), 4 * s))
    out.append('};')
    return '\n'.join(out)


def classes_for(va, text, names):
    """Classes and interfaces this function's draft or names point at."""
    _load()
    want = []
    own = _FN.get(va, '')
    for nm in [own] + list(names):
        if '::' in nm:
            want.append(nm.split('::')[0].split('<')[0].strip())
    hay = text + ' ' + ' '.join(names)
    ctn = _load_ct()['byname']
    for c in set(list(_BYCLASS) + list(_IF) + [n for n in ctn if not n.startswith('Class_')]):
        if len(c) > 5 and re.search(r'\b%s\b' % re.escape(c), hay):
            want.append(c)
    seen, out = set(), []
    for c in want:
        if c not in seen and (c in _BYCLASS or c in _IF or c in ctn):
            seen.add(c)
            out.append(c)
    return out


CT = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'classtables')
PURECALL = 0x005D4A10       # _purecall: the target of every pure slot
_CT = None


def _rows(p):
    if not os.path.exists(p):
        return []
    with open(p, encoding='utf-8', errors='replace') as f:
        return list(csv.DictReader((l for l in f if not l.startswith('#')), delimiter='\t', quoting=csv.QUOTE_NONE))


def _short(n):
    """'cFoo::Bar(int) const' -> 'Bar'; '' for nothing usable."""
    n = re.sub(r'\(.*$', '', n or '').strip()
    return n.split('::')[-1] if n else ''


def _load_ct():
    """Class tables: vtables (boundaries), own slot entries, pure-slot names, classes with subobject offsets."""
    global _CT
    if _CT is not None:
        return _CT
    vt = {}
    for r in _rows(os.path.join(CT, 'vtables.tsv')):
        vt[r['va']] = dict(slots=int(r['slots'] or 0), cls=r['class'], off=int(r['offset'] or 0),
                           base=r['base_vftable'] or '', fix=r['fix'])
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import ctnames
    own = collections.defaultdict(dict)       # vtable -> {slot: (name, function int)}
    for r in _rows(os.path.join(CT, 'fnslots.tsv')):
        # names: an integrated source's real name first (it compiles to this very slot), then the interface name
        # (gzcom-dll, MSVC slot order), then the Mac name; Mac names, even 'anchor' ones, can be shifted where
        # the Windows class has an extra virtual (cSC4App slots 50-53: the archive is one slot off)
        fn = int(r['function'], 16)
        ours = ctnames.integrated_name(fn)
        k = ctnames.norm(ours) if ours and not ctnames.ours_is_junk(ours) else None
        nm = ('~' if k[1] == '~' else k[1]) if k else ''
        own[r['vftable']][int(r['slot'])] = (nm or _short(r['method']) or _short(r['mac_name']), fn)
    pure = collections.defaultdict(dict)      # vtable -> {slot: name} for every _purecall slot
    for r in _rows(os.path.join(CT, 'pureslots.tsv')):
        pure[r['vftable']][int(r['slot'])] = _short(r['method']) or _short(r['mac_name'])
    classes, cls_of = {}, {}                  # class id -> (name, [(offset, vtable)]); vtable -> class id
    for r in _rows(os.path.join(CT, 'archive', 'classes.tsv')):
        tabs = []
        for x in (r['vftables'] or '').split(';'):
            if ':' in x:
                o, v = x.split(':', 1)
                if v in vt:
                    tabs.append((int(o), v))
        tabs.sort()
        if tabs:
            classes[r['class']] = (r['name'] or 'Class_' + r['class'], tabs)
            for _, v in tabs:
                cls_of[v] = r['class']
    for v, t in vt.items():                    # tables the archive missed (fix=added) or split off
        if v not in cls_of:
            classes[v] = (t['cls'] if t['fix'] != 'split' else 'Class_' + v, [(0, v)])
            cls_of[v] = v
    byname = collections.defaultdict(list)
    for cid, (nm, _) in classes.items():
        byname[nm].append(cid)
    args = {}                                  # (vtable, slot) -> arg dwords (OpenSC4 ABI tables)
    try:
        for r in csv.DictReader(open(os.path.join(ABI, 'vtables.tsv'), encoding='utf-8', errors='replace'),
                                delimiter='\t'):
            try:
                args[(r['vtable'].upper(), int(r['slot']))] = int(r['arg_dwords'] or 0)
            except (ValueError, TypeError):
                pass
    except OSError:
        pass
    _CT = dict(vt=vt, own=own, pure=pure, classes=classes, cls_of=cls_of, byname=byname, args=args, memo={})
    return _CT


def table_slots(vt):
    """[(slot, method name, function va or None)] for every slot of vtable vt (8 hex digits). An own entry gives
    the function and its name; a _purecall slot (pureslots.tsv) has None; other slots are inherited from the
    base table."""
    ct = _load_ct()
    if vt in ct['memo']:
        return ct['memo'][vt]
    t = ct['vt'].get(vt)
    if not t:
        return []
    ct['memo'][vt] = []                         # guards a base cycle
    base = table_slots(t['base']) if t['base'] and t['base'] != vt else []
    out = []
    for k in range(t['slots']):
        if k in ct['own'][vt]:
            nm, fn = ct['own'][vt][k]
            if not nm and k < len(base):
                nm = base[k][1]
        elif k < len(base) and base[k][2] is not None and k not in ct['pure'][vt]:
            nm, fn = base[k][1], base[k][2]
        else:
            nm, fn = ct['pure'][vt].get(k) or (base[k][1] if k < len(base) else ''), None
        out.append((k, nm, fn))
    ct['memo'][vt] = out
    return out


def _args(vt, k):
    """Argument dwords of slot k: OpenSC4's figure for this table, else for the nearest base table that has it."""
    ct = _load_ct()
    seen = set()
    while vt and vt not in seen:
        seen.add(vt)
        if (vt, k) in ct['args']:
            return ct['args'][(vt, k)]
        vt = ct['vt'].get(vt, {}).get('base', '')
    return None


def _ct_struct(sname, vt, note, pad_words=0, pad_at=4):
    ct = _load_ct()
    slots = table_slots(vt)
    used = collections.Counter()
    out = ['struct %s {        // vtable %s%s, %d slots (work/gx/classtables)' % (sname, vt, note, len(slots))]
    for k, nm, fn in slots:
        base = 'dtor' if nm.startswith('~') else _ident(nm.split('<')[0]) if nm else ''
        if not base or not (base[0].isalpha() or base[0] == '_') or base == 'operator':
            base = 'slot%d' % k
        used[base] += 1
        n = base if used[base] == 1 else '%s_%d' % (base, k)
        a = _args(vt, k)
        out.append('    virtual int %s(%s);   // +0x%x %s%s' % (
            n, ', '.join(['int'] * a) if a else '', 4 * k, '%08X' % fn if fn else 'pure',
            '' if a is not None else ' (args unknown)'))
    if pad_words > 0:
        out.append('    int _f%x[%d];   // fields up to the next vptr' % (pad_at, pad_words))
    out.append('};')
    return '\n'.join(out)


def class_struct(cid):
    """Declarations for class id cid (its primary vtable VA in archive/classes.tsv)."""
    ct = _load_ct()
    nm, tabs = ct['classes'][cid]
    ident = _ident(nm)
    if len(nm) > 4 and len(ct['byname'][nm]) > 1:
        ident = '%s_%s' % (ident, cid)
    if len(tabs) == 1:
        return _ct_struct(ident + '_VT', tabs[0][1], '')
    parts, bases = [], []
    for i, (off, vt) in enumerate(tabs):
        nxt = tabs[i + 1][0] if i + 1 < len(tabs) else None
        pad = (nxt - off - 4) // 4 if nxt is not None else 0
        sn = ident + ('_VT' if off == 0 else '_VT_%X' % off)
        parts.append(_ct_struct(sn, vt, ' at this+0x%x' % off, pad, off + 4))
        bases.append(sn)
    parts.append('struct %s_MI : %s {};   // %s: vptrs at %s' % (
        ident, ', '.join(bases), nm, ', '.join('+0x%x' % o for o, _ in tabs)))
    return '\n'.join(parts)


def classes_of_function(va):
    """Class ids whose vtables hold function va as an own entry, most specific (most slots) first."""
    ct = _load_ct()
    out = []
    for vt, own in ct['own'].items():
        if any(fn == va for _, fn in own.values()):
            cid = ct['cls_of'].get(vt)
            if cid and cid not in out:
                out.append(cid)
    return out


def class_block(va, cap=2500):
    """Generated structs for the class(es) whose vtable slots function va fills ('' if none)."""
    out, size = [], 0
    for cid in classes_of_function(va)[:3]:
        s = class_struct(cid)
        if size + len(s) > cap:
            if not out:
                lines = s.splitlines()
                keep = []
                for l in lines:
                    if size + len(l) > cap:
                        keep.append('    // ... (%d more lines: python work/gx/vtypes.py --class %s)' % (
                            len(lines) - len(keep), _load_ct()['classes'][cid][0]))
                        break
                    keep.append(l)
                    size += len(l) + 1
                out.append('\n'.join(keep))
            break
        out.append(s)
        size += len(s)
    return '\n'.join(out) + '\n' if out else ''


def block(va, text, names=(), cap=8000):
    _load()
    ct = _load_ct()
    parts, seen = [], set()
    for cid in classes_of_function(va):        # class tables first: the function's own class(es)
        if cid not in seen:
            seen.add(cid)
            seen.add(ct['classes'][cid][0])
            parts.append(class_struct(cid))
    for c in classes_for(va, text, names):
        if c in ct['byname'] and c not in seen:
            seen.add(c)
            for cid in ct['byname'][c]:
                if cid not in seen:
                    seen.add(cid)
                    parts.append(class_struct(cid))
            continue
        if c in seen:
            continue
        if c in _BYCLASS:
            for vt in _BYCLASS[c]:
                if vt in seen:
                    continue
                seen.add(vt)
                slots = {s: (m, a) for s, m, a in _VT[vt]}
                nm = c if len(_BYCLASS[c]) == 1 else '%s_%s' % (c, vt)
                parts.append(_struct(nm, slots, 'vtable %s' % vt))
        if c in _IF and c not in seen:
            seen.add(c)
            parts.append(_struct(c, _IF[c], 'interface'))
        for i in sorted(_IFBYCLASS.get(c, ())):
            if i not in seen and i in _IF:
                seen.add(i)
                parts.append(_struct(i, _IF[i], 'interface of %s' % c))
    out, size = [], 0
    for p in parts:
        if p and size + len(p) <= cap:
            out.append(p)
            size += len(p)
    if not out:
        return ''
    return '// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----\n' + \
        '\n'.join(out) + '\n// ---- end generated types ----\n'


if __name__ == '__main__':
    import sys
    if sys.argv[1:2] == ['--class']:
        for cid in _load_ct()['byname'].get(sys.argv[2], []):
            print(class_struct(cid))
        sys.exit(0)
    if sys.argv[1:2] == ['--vtable']:
        print(_ct_struct('VT_' + sys.argv[2].upper(), sys.argv[2].upper(), ''))
        sys.exit(0)
    va = int(sys.argv[1], 16)
    txt = open(sys.argv[2], encoding='latin-1').read() if len(sys.argv) > 2 else ''
    print(block(va, txt))
