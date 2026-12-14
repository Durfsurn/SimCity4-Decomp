"""Burndown data: integrated game functions/bytes by the mtime of their reconstruction/src file.
Writes work/burn/daily.tsv. Usage: python work/burn/mk.py
Days up to FROZEN_END come from work/burn/daily_frozen.tsv (mtimes were reliable then). Later days use the date a
src file was first added in git (mtimes are unreliable once files get bulk-edited by cleanup passes)."""
import csv, re, os, collections, datetime, subprocess
FROZEN_END = '2026-12-12'


def git_added():
    out = subprocess.run(['git', '-c', 'core.fsmonitor=false', 'log', '--reverse', '--name-status', '-M', '--format=C %ad',
                          '--date=short', '--', 'reconstruction/src'], capture_output=True, text=True,
                         encoding='utf-8', errors='replace').stdout
    dates = {}; d = None
    for l in out.splitlines():
        if l.startswith('C '): d = l[2:].strip(); continue
        f = l.split('\t')
        if len(f) >= 2 and f[0] == 'A': dates.setdefault(f[1], d)
        elif len(f) >= 3 and f[0].startswith('R'): dates[f[2]] = dates.get(f[1], d)
    return dates


gdate = git_added()
va2src = {}
for l in open('reconstruction/decompiled.txt', encoding='utf-8', errors='replace'):
    m = re.match(r'^([0-9A-Fa-f]{8})\b.*?\s(src/\S+\.(?:cpp|c|cc))\s*$', l)
    if m: va2src.setdefault(m.group(1).upper(), m.group(2))
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t') if r['region'] == 'game']
T = sum(int(r['size'] or 0) for r in rows); N = len(rows)
n_all = b_all = 0
day_b = collections.Counter(); day_n = collections.Counter(); nosrc = [0, 0]; srcs = set()
for r in rows:
    if r['status'] not in ('covered', 'match'): continue
    sz = int(r['size'] or 0); s = va2src.get(r['va'].upper())
    p = os.path.join('reconstruction', s) if s else None
    if not p or not os.path.exists(p):
        nosrc[0] += 1; nosrc[1] += sz; n_all += 1; b_all += sz; continue
    srcs.add(p); n_all += 1; b_all += sz
    d = gdate.get(p.replace(os.sep, '/')) or datetime.date.fromtimestamp(os.path.getmtime(p)).isoformat()
    if d <= FROZEN_END: continue
    day_b[d] += sz; day_n[d] += 1
print('game total', N, 'fns', T, 'B; no src file:', nosrc, 'src files', len(srcs))
fr = [l.rstrip('\n').split('\t') for l in open('work/burn/daily_frozen.tsv', encoding='utf-8')][1:]
with open('work/burn/daily.tsv', 'w', newline='\n') as f:
    f.write('date\tfns_day\tbytes_day\tfns_cum\tbytes_cum\tfns_left\tbytes_left\n')
    for r in fr: f.write('\t'.join(r) + '\n')
    cn, cb = int(fr[-1][3]), int(fr[-1][4])
    # functions merged into files first added before FROZEN_END keep an old git date: book them on the last day
    tn = sum(day_n.values()) + cn; tb = sum(day_b.values()) + cb
    if day_b:
        last = max(day_b)
        day_n[last] += n_all - tn; day_b[last] += b_all - tb
    for d in sorted(day_b):
        cn += day_n[d]; cb += day_b[d]
        f.write('%s\t%d\t%d\t%d\t%d\t%d\t%d\n' % (d, day_n[d], day_b[d], cn, cb, N - cn, T - cb))
    print('integrated', cn, cb, '%.2f%%' % (100.0 * cb / T))
