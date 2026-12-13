"""Vtable lengths in the original (14 Nov): a vtable placed by a source file (S ??_7... .rdata$<VA> in
reconstruction/place/src/*.map) must claim the same size as every other source placing the same original vtable, or
gen_scaffold fails with "range X+N overlaps or leaves its section" (q_d47: 10 files). The original length is
the run of dwords from the vtable address that point into .text.

  python work/gx/vtlen.py <VA> [...]      -> VA, original slots, claims by integrated sources (map files)"""
import glob, os, re, struct, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(D, 'tools'))
import fdiff

TEXT_LO, TEXT_HI = 0x401000, 0x9E0000


_CT = None


def slots(va, cap=512):
    """Slot count: work/gx/classtables/vtables.tsv when it lists the table (table boundaries from vptr stores and
    class analysis; a plain run of code pointers runs on into the next table in 1,615 of 2,654 cases), else the run."""
    global _CT
    if _CT is None:
        _CT = {}
        p = os.path.join(D, 'work', 'gx', 'classtables', 'vtables.tsv')
        if os.path.exists(p):
            for l in open(p, encoding='utf-8').readlines()[1:]:
                f = l.split('\t')
                _CT[int(f[0], 16)] = int(f[1])
    if va in _CT:
        return _CT[va]
    n = 0
    data = fdiff.ref_bytes(va, cap * 4)
    for i in range(cap):
        v = struct.unpack_from('<I', data, i * 4)[0]
        if not TEXT_LO <= v < TEXT_HI:
            break
        n += 1
    return n


def claims():
    out = {}
    for f in glob.glob(os.path.join(D, 'reconstruction/place/src/*.map')):
        for l in open(f, encoding='latin-1'):
            m = re.match(r'S (\?\?_7\S+) \.rdata\$([0-9A-Fa-f]{8})', l)
            if m:
                out.setdefault(m.group(2).upper(), []).append((os.path.basename(f), m.group(1)))
    return out


if __name__ == '__main__':
    cl = claims()
    for a in sys.argv[1:]:
        va = int(a, 16)
        print('%08X slots %d (0x%X bytes) claimed by %s' % (va, slots(va), slots(va) * 4,
              ', '.join(f for f, _ in cl.get('%08X' % va, [])) or '-'))
