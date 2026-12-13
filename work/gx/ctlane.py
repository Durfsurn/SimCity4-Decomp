"""Sibling-override lane (vslot): open functions that fill a vtable slot whose sibling overrides are integrated.

    python work/gx/ctlane.py            rewrite work/burn/lane_vslot.tsv (read by ./sc4 next --lane vslot)
    python work/gx/ctlane.py --stats    print group/function/byte counts only

A slot group is (root vftable, slot): the root is the highest ancestor (work/gx/classtables/vtables.tsv
base_vftable chain) whose table already has that slot, i.e. the class that introduced the virtual method;
every table derived from it puts its own override of that method in that slot. When some overrides
are integrated, they are the best template for the open ones: same signature, same calling convention,
usually the same shape (Init/Shutdown/QueryInterface/serialisation bodies). The lane lists every open
(near/draft/rough) function (game, framework or library) of such a group with up to three integrated siblings, closest in size
first; tools/pkt.py prints them in the packet ("templates:").

Columns: va size diff_lines primary tags stl best_file root_vftable slot class method region templates
  primary    vslot_<root>_<slot>: ./sc4 next --lane vslot --batch N groups a batch by slot family
  templates  'VA:size:src/... ' list (reconstruction/<src> is the integrated sibling's source)
"""
import collections
import csv
import os
import re
import sys

D = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
CT = os.path.join(D, 'work', 'gx', 'classtables')
OUT = os.path.join(D, 'work', 'burn', 'lane_vslot.tsv')
OPEN = ('near', 'draft', 'rough')


def rows(p):
    with open(p, encoding='utf-8', errors='replace') as f:
        return list(csv.DictReader((l for l in f if not l.startswith('#')), delimiter='\t', quoting=csv.QUOTE_NONE))


def integrated():
    """VA -> reconstruction-relative source path of integrated functions (reconstruction/decompiled.txt)."""
    out = {}
    for l in open(os.path.join(D, 'reconstruction', 'decompiled.txt'), encoding='utf-8', errors='replace'):
        m = re.match(r'([0-9A-Fa-f]{8})\b.*\s(src/\S+)\s*$', l)
        if m:
            out[m.group(1).upper()] = m.group(2)
    return out


def introducer():
    """(vftable, slot) -> the highest ancestor table (base_vftable chain) that already has that slot: the class
    that introduced the virtual method. Slots past a base's length were introduced further down."""
    vt = {r['va']: r for r in rows(os.path.join(CT, 'vtables.tsv'))}

    def up(v, slot):
        seen = {v}
        while True:
            b = vt.get(v, {}).get('base_vftable') or ''
            if not b or b not in vt or b in seen or int(vt[b]['slots'] or 0) <= slot:
                return v
            seen.add(b)
            v = b
    return up


def groups():
    up = introducer()
    g = collections.defaultdict(dict)          # (introducing table, slot) -> {function: fnslots row}
    for r in rows(os.path.join(CT, 'fnslots.tsv')):
        g[(up(r['vftable'], int(r['slot'])), int(r['slot']))].setdefault(r['function'], r)
    return g


def build():
    db = {r['va'].upper(): r for r in rows(os.path.join(D, 'work', 'fndb.tsv'))}
    integ = integrated()
    size = lambda v: int(db.get(v, {}).get('size') or 0)
    best = {}                                  # open va -> (n_integrated, root, slot, row, [templates])
    ngroups = 0
    for (root, slot), fns in groups().items():
        done = [v for v in fns if v in integ]
        todo = [v for v in fns if v not in integ and db.get(v, {}).get('status') in OPEN]
        if not done or not todo:
            continue
        ngroups += 1
        for v in todo:
            tp = sorted(done, key=lambda t: (abs(size(t) - size(v)) / max(size(v), 1), t))[:3]
            cand = (len(done), root, slot, fns[v], tp)
            if v not in best or cand[0] > best[v][0]:
                best[v] = cand
    out = []
    for v, (n, root, slot, r, tp) in sorted(best.items()):
        d = db[v]
        meth = re.sub(r'\(.*$', '', r.get('mac_name') or r.get('method') or '')
        out.append([v, d['size'], '', 'vslot_%s_%d' % (root, slot), 'siblings-%d' % n, '', d.get('best_file', ''),
                    root, str(slot), r['class'], meth, d.get('region', ''), ' '.join('%s:%d:%s' % (t, size(t), integ[t]) for t in tp)])
    return ngroups, out


def main():
    ng, out = build()
    nb = sum(int(r[1] or 0) for r in out)
    print('slot groups with integrated and open siblings: %d; open functions: %d (%d B; game %d)' % (
        ng, len(out), nb, sum(r[11] == 'game' for r in out)))
    if '--stats' in sys.argv:
        return
    with open(OUT, 'w', encoding='utf-8', newline='\n') as f:
        f.write('va\tsize\tdiff_lines\tprimary\ttags\tstl\tbest_file\troot_vftable\tslot\tclass\tmethod\tregion\ttemplates\n')
        for r in out:
            f.write('\t'.join(r) + '\n')
    print('wrote', os.path.relpath(OUT, D).replace(os.sep, '/'))


if __name__ == '__main__':
    main()
