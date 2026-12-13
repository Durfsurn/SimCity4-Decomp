# Open integration and tooling issues (kept by the integrator; newest first)

Format: id, status, what, where, next step. Update in place; move done items to "Closed".

## Open
- I-13 (12 Dec) Merge submissions: `./sc4 integrate` could merge none of the 6 (all "needs a manual merge").
  Causes and what was done (all 5 integrable ones integrated by hand, queue work/gx/q_i05mg.txt, CMP-IDENTICAL):
  (a) tools/tumerge.py renamed colliding class names but not the mangled names in `// @place` lines (the code
  only had a comment for it): fixed (backup .local/backup_i05/tools/tumerge.py) -> 006632B0 + 006819E0 merged
  into GM1748_004B5CA0_MU.cpp in one tumerge call.
  (b) a base wrapped in `namespace X { ... }` is one chunk for tumerge, so the new block is dropped as
  "already in base" (008883F0 into DX7Driver69.cpp): merged by hand (block inserted before 00888590).
  (c) `merge-vas` is not passed to tumerge as `file@VA`, so a file full of near misses brings them all in
  (0089F6B3/008A0B02 files): run `tumerge.py <base> sub.cpp@<VA>`. Next: let cmd_integrate pass `@<merge-vas>`.
  (d) 008A0B02 renamed its GlyphClass (the base's layout differs but its fields are unused): base struct replaced.
  (e) 009AADB3 matches only with the comparator body (0x009A8888, base GZWinGridPool.cpp) in the same file
  under the name SortCmp: the base's cGridSortCompare was replaced by the submission's SortCmp (same code).
  Also: codeseg_split (I-01) silently skips multi-function files with C++-named hints (no error, as I-01
  claimed): sub12110815_00A64840_m (cMpegBase ctor+dtor) failed the pre-check (GM119 first-diff) for that
  reason; fixed with explicit `#pragma code_seg` per function (dec/i0512_00A64840c.cpp, integrated).
  Tool fixed 12 Dec (I-09 agent, tools/intq2.py): codeseg_split now reads C++ hints (?f@Cls@@, ??0/??1
  ctor/dtor, common operators, global ?f@@YA) and splits ordinary out-of-class definitions (the original
  sub12110815_00A64840_m comes out identical to the hand-made file); in-class/inline/template ones are left
  alone. A candidate it cannot find (macro-generated, overloads) fails the precheck as "CODESEG ..." and is
  recorded in work/intq_bad.tsv; a second net after dec.sh fails any file whose object still holds >= 2
  hinted ordinary functions in plain .text. Tests: .local/i13test/t_cs.py; no verdict change on all 13,534
  integrated sources and 78k dec files except the 3 known split cases.
  git_dec.py in the first `./sc4 integrate` run failed ("git rm failed": dec/mg12112103_*_m.cpp and
  dec/sub12112103_00A79118_m.cpp have staged content differing from file and HEAD): left as is, not staged.
  Tool follow-up 12 Dec (ploppable-llama; backups .local/backup_i13/tools/): (c) done: cmd_integrate passes
  `submissions/merge/<f>@<merge-vas>` (comma list; tumerge accepts `file@VA1,VA2`), so only the listed functions
  come in; a NOT READY merge no longer leaves its dec/mg<stamp>_*_m.cpp behind (the ~30 old dec/mg*_0089F6B3 /
  008883F0 files are such leftovers). (b) done: tumerge splits `namespace X {` / its `}` into chunks of their own
  and puts new chunks from inside X in front of the base's closing brace; a function the base declares but does
  not define keeps its name (was renamed `_<VA>`); a new copy of a class the base defines whose name is a header
  name (cannot be renamed) is dropped, the base's wins. Tests: .local/tests/test_tumerge_i13.py [--compile]
  (008883F0 merged into a copy of DX7Driver69.cpp without that block: 29 matched, 0 different against the
  integrated file; 0089F6B3@VA keeps 1 of 22 blocks and is NOT READY: MISSING 0089F6B3, as I-14 expects).
  codeseg_split (intq2.py, not changed here): the owner's 12 Dec version already rewrites C++-named hints
  (`?name@Class@@`, ??0/??1) and returns an error (CODESEG ...) instead of skipping when a hinted function
  cannot be found or classified; checked on dec/sub12110815_00A64840_m.cpp (cMpegBase ctor+dtor: both get
  `.text$00A64840` / `.text$00A648A0`, no error). So the change I-13 asked for (error or auto-pragma instead
  of a silent skip) is in place; `./sc4 check` and `submit` see it through intq2.precheck (Item.cs_error).
  Left for the intq2 owner only if wanted: a hinted name used in the file but not found is an error, a hint
  whose name the file never mentions is skipped as stale (dec.sh says NOHINT); that stays a silent skip.
  (b)-(c) remaining: I-14 (0089F6B3) still needs a matching caller.
- I-14 0089F6B3 (ParseInt, 64 B, t1.c): a file-static with register arguments; MATCHes only when its callers
  (T1Decode 0089F8B5, T1Find, T1ReadInfo, T1ReadSubrs, ... all DIFF) are in the same file. Not integrable until
  one caller matches. Submission left in submissions/merge/0089F6B3.cpp (`./sc4 integrate` will keep
  reporting it as a manual merge).
- I-15 GM174 pair 00A72160 / 00A722A0 (`_$E1` of the global ZRS strings "Radio\Stations\" and
  "Region\Music\"). The drafts define the global (`__declspec(allocate(".data$si2"))`), which shifts .bss (first
  diff GM174_005055F0+1, its guard 0xB22744). Their `_$E2` dtors 00A7B200/00A7B220 are integrated as plain
  functions (I-04 style). The init as a plain function with placement new on an extern global: rel 0.391,
  with `__forceinline` ctors rel 0.219 (one extra stack slot, extra zero stores); .local/i05/i05_00A72160_b.cpp.
  Still in work/intq_bad.tsv (sub12112103_00A72160_m, sub12112103_00A722A0_m).
- I-03 (closed 12 Dec) STLport init/term thunks at 0xA795C0-0xA79750 / 0xA7F820-0xA7F960. The globals
  belong to placed library objects (locale_impl, iostream, ...). Those objects also hold the thunks (.text$yc/yd
  `_$E<n>`), but place.py leaves them out ("-" in place/libs/*.map: reachable only from the removed .CRT$XCU).
  The tooling route (teach place.py to place .text$yc/yd and rerun tools/sync_place.sh) was NOT taken: it
  regenerates every library map and the scaffold, and 49 such thunks in 10 library maps would need checking.
  Source route used instead: each thunk is a plain function on an *extern* global (placement new on the
  global for the ctor, explicit `g.~T()` for the dtor, `#pragma vtordisp(off)` for the virtual-base
  streams), so no global is defined and nothing overlaps the library's data. Integrated dec/i0312_*
  (20 functions, 486 B, CMP-IDENTICAL). The last three, 00A7F8C0/00A7F8E0/00A7F960 (wcerr/wclog/wcout
  dtors), failed with an invented class: its vtable COMDAT landed at 0xAE4D64, inside fstream.obj's
  basic_ostream<unsigned short> vtable 0xAE4D60+8. Fixed by writing them on the real STLport type
  (`#include <ostream>`, `namespace _STL { extern wostream wcerr; }`, `_STL::wcerr.~basic_ostream();`):
  the vtable and globals then bind to the library's own (defined.txt). Needs `// flags: eh`: without /EHsc
  cl inlines ~basic_ios (extra store, jmp to ~ios_base). Queue q_i0312b, 3 OK, 84 B, CMP-IDENTICAL,
  fullverify IDENTICAL. (work/intq_bad.tsv still lists the old i0312_00A7F8C0 sha: stale, harmless.)
- I-04 (mostly done 12 Dec) Destructor thunks with no ctor thunk (static locals inside larger functions).
  They do not need their function: a plain `void __cdecl f()` with `// @place <VA> ?f@@YAXXZ` on an extern
  global matches (callers keep the absolute address; GM1397's SLStrDtor binding to 0xA7A320 still works).
  Generated .local/i02/gen04.py / gen04b.py + 4 by hand; integrated dec/i0412_* (112 functions, 2920 B,
  CMP-IDENTICAL). Open: 00A7B120 (array-of-4 RZString dtor loop, rel 0.333: counter in edi vs our ebx,
  pointer offset; 5 loop shapes tried). Note: a caller later written with a real function-local static would
  produce its own `_$E` thunk at the same VA: write it with an explicit atexit(extern) instead (as GM1397 does)
  or merge.
- I-07 Register-argument families that need caller+helpers in one file: 0067E140, 0089CD4B,
  0067C8C0/0067DA00 (merge into the 0067C380 source).
  Status 12 Dec: not cheap, not attempted; notes left (submissions/notes/*_20261212*). 0067E140 needs a clean
  file-static 0067DFD0 first (only volatile draft is near); 0089CD4B needs caller 0089D56A + Cmap_ComputeIndex
  in one file; 0067C8C0/0067DA00 unchanged at rel 0.22/0.27 (start files listed in the notes).
- I-08 PR #17/#18 (noratheexplora): integrated 12 Dec (queue q_sub12121142, 35 match files, 35 OK,
  CMP-IDENTICAL, fullverify IDENTICAL; 38 functions / 9049 B incl. 00429080, 0063E340, 007A6290 from the same
  files); 56 improved files into dec/sub12121142_*_nm.cpp, 30+2 notes recorded. None held (all lower rel, or
  --fixes-bug 004F2140 (004F35F0 0.126->0.140) / --cleaner 0084FDC0). Open: matches inside improved files not
  integrated: 004F2140/004F21B0 and 00660E60 are file-static helpers (keep.py MISSING without their callers
  004F35F0 / 00660E80, both DIFF). 006457E0: integrated with PR #20 (SUB12121206_00644FD0_MU.cpp). 006C3B10
  (109 B): a register-argument file-static, integrable only with its caller 006CBF40 (near, rel 0.037,
  dec/sub12121142_006CBF40_nm.cpp) once that matches; a match-only copy does not work (rel 0.53 alone).
  0067C8C0/0067DA00 are improvements (rel 0.135/0.244), not matches: no merge into GM1342 needed yet.
  PR #19/#20 (noratheexplora): integrated 12 Dec (queue q_sub12121206, 15 match files + merge 00685AE0 into
  SUB12030113_006695A0_MU.cpp via the normal tumerge flow; 16 OK, CMP-IDENTICAL, fullverify IDENTICAL; 19
  functions / 4411 B incl. 00425EA0, 0058E720 and 006457E0 from the same files). 40 improved files into
  dec/sub12121206_*_nm.cpp (004DEDF0 fixes-bug; 007E4800/0081F180 replace volatile bests, both beat the best
  clean draft), 16 notes recorded. Held (.local/pr1920/held/): 004CDF80.cpp (004CE320 0.409 vs clean gm1017 0.27;
  also carries 004CE440 0.145 < 0.154) and 004EDE20.cpp (helper MATCH, caller 004EE560 0.287 vs clean if_ 0.27):
  both would supersede the volatile best with a draft worse than the best clean one.
- I-09 Integrator: serial lld bisection (several worker trees would test singles in parallel);
  utilisation ~42% host CPU peak. INTQ_CHAIN_LINKS / INTQ_CONFIRM_SKIP unvalidated, off.
  12 Dec (tools/intq2.py): fewer probes instead of parallel ones. The dec.sh precheck now fails
  MISALIGNED (a code section placed at an address its alignment forbids, the I-02a 16-byte case; 0 of
  ~19.6k integrated non-o1 ranges are misaligned, 121 integrated files re-checked: no false hit; it also
  flags 6 gxm_*.c thunks in fndb's "match" list) and CODESEG (I-13) files, recorded in intq_bad.tsv; fsplit
  blames the item whose own range holds the first difference. Replay of the 11 Dec run2 queue: 76 -> 48
  lld probes (~-15 min), the 15 I-02a pairs caught at the precheck (simulation .local/i09r/simbisect.py,
  replay .local/i09r/replay.py). full_check retries a locked object instead of crashing.
  Still open: parallel probes need sync/gen_scaffold/lldcheck (fixed paths, C:\SimCity4 mirror) to take
  a worker root; per probe ~10 s scripts + ~13 s lldcheck, intq2's own share < 1 s.
  Also seen: GM1739_004BC190 passed lld but MSVC fails LNK1179 (duplicate COMDAT ?Reset@__unnamed@...),
  a lld/MSVC disagreement not in lldcheck's fix-ups.
- I-10 MMX: byte stores of MulColor(..)>>24 get one extra `mov esi,eax` (00863830 rel 0.008 and 4
  more); u-stepping family 0085B3C0 +11 at rel 0.5; 00407000 pmaddwd filter not yet tried with
  intrinsics.
- I-11 Contributor tooling notes (work/gx/tooling_notes_1212.md), 12 Dec: 1-3, 5-9 done in tools (shell.py
  sh fallback; release/note cooldown 12 h; decompiled.txt filter + packet warning; submit --replaces-volatile,
  --with-caller, --dry-run; packet heuristics; Miles flags hint). Item 5 closed 12 Dec (ploppable-llama):
  `./sc4 submit` used to drop already-integrated VAs before it looked at --replaces-volatile, so a clean match
  of a volatile source was refused ("every listed function is already integrated"). Now, when every listed
  VA is integrated from ONE source that uses volatile/__asm/_emit, submit takes the replacement route by itself
  (submit_replace: covers the whole source, intq2 pre-check as `x:!Old.cpp`, `// replaces:` line); a clean
  owner, mixed owners or a partly integrated list get a reason and a `next:` hint; `./sc4 check` names the
  route for INTEGRATED VAs of a volatile source (and no longer exits 3 on their TAKEN line). End to end:
  0087517F (D37_V0Ctor.cpp, volatile vptr stores) rewritten clean (novtable derived class over
  cIGZSystemService + the 8-slot interface of 00875F76: the base ctors store the intermediate vptrs),
  submitted, integrated by `./sc4 integrate` as `dec/sub12121306_0087517F_m.cpp:!D37_V0Ctor.cpp`:
  1 OK, CMP-IDENTICAL (13:09); the source is now volatile-free. (A later
  .local/fullverify.py run overlapped another agent's intq2 run (.local/i09r, LNK1179 in GM1739_004BC190.obj, its
  journal left in work/intq2_journal): re-run fullverify once that run is recovered). Tests: .local/tests/test_submit_integrated_i11.py (routing, stubbed),
  .local/tests/test_replace.py. Open: item 4 not reproduced (the four sources are not in any PR;
  extra_functions already accepts select-any template copies, test .local/tests/test_extra_functions.py): ask
  the contributor for the refused file and message.
- I-12 Miles Sound System 0086D280/0086D480/0086D7A0/0086D7D0 (0x104-byte table entry + tail call): unmatched;
  cl 7.1 indexes with imul, VC6 does not tail-call (noratheexplora). Packets now print the range's flags mix.
- I-17 (12 Dec) Class tables integrated (third-party archive "sc4-641-class-tables", owner confirmed the
  GPL-3.0-derived names are compatible). What: all 2,921 vtables (exact slot counts, 23 split + 267 added by us,
  4 base 2-cycles of the archive broken: fix=cycle, +19 fnslots rows), slot owners, pure slots, MI subobject
  offsets, 5,502 names for junk/unnamed functions. Where: work/gx/classtables/ (tracked via a .gitignore
  exception; README provenance/licence, ORIGINAL_README.md, archive/ = the archive's own tables),
  docs/class-tables.md (attribution), docs/STATE.md. Uses: tools/pkt.py `name:` (work/gx/ctnames.py: ours when
  real, incl. integrated sources' names, else the archive's), `virtual:`, `templates:` and, for rough/draft
  packets, generated class vtables (work/gx/vtypes.py: one struct per vtable, every slot, MI as a struct
  deriving from all with padding); `./sc4 next --lane vslot` / `./sc4 queues` (work/burn/lane_vslot.tsv from
  work/gx/ctlane.py: 404 open functions in 168 (introducing table, slot) groups with integrated siblings as
  templates; sc4.py: lane_info(first), lane_extra, lane_counts); work/gx/vtlen.py lengths. Also fixed: a
  thread race in pkt.py (vtable_context/known_callees published half-filled caches, so `--jobs N` packets
  could lack `virtual:`). Tests: .local/tests/test_classtables.py (gitignore, 60,127 generated slots == exe
  dwords, ??_7 claims fit, names policy, lane, packets in 6 threads), .local/tests/test_classtables_mi_compile.py
  (cl 7.1 via ./sc4 check: subobject casts add +8/+0xC, slot calls +0xC/+0x14, sizeof 16). Open for the owner:
  work/gx/classtables/conflicts_840.tsv (1,270 rows now that integrated sources' names count; 596 with a class
  name known elsewhere, 674 with a class only our sources use); the archive's Mac names are not always right
  even as `anchor` (cSC4App slots 50-53 are one slot off: 0044B520 is IsRunFirstTimeAfterInstall, as gzcom-dll
  and our source say), so ours stay preferred. names.tsv used the converter's junk test; 1,284 of its rows now
  have a real integrated name and are not shown.

## Closed
- I-05 (closed 12 Dec) PR #14 bug-fix improvements 0043F330, 0051C3D0, 00740750, 00829A20: verified against
  ./sc4 asm; the four dec/sub12120006_*_nm.cpp are correct code, the replaced volatile drafts were wrong;
  remaining differences are register/scheduling only.
- I-06 (closed 12 Dec) 007B5CA0: the volatile best draft (0.138, wrong code: adds dy to r.t after Inval/Flush)
  is demoted; the clean correct rewrite went in via `./sc4 integrate` as dec/sub12121014_007B5CA0_nm.cpp and is
  the fndb best_file (draft, rel 0.333; rect copy keeps l,r in registers and t,b in memory in the original,
  9 variants tried). An open draft for contributors, not an integration issue.
- I-16 (closed 12 Dec) work/intq_bad.tsv backlog (142 entries + 3 from this pass). Classified with
  .local/i05/classify.py (.local/i05/class.tsv); most were already integrated by I-01..I-04 or their duplicates.
  Fixed and integrated (queues q_i05bad, q_i05b, q_i05c; all CMP-IDENTICAL; 44 functions, 1486 B code):
  bss globals that leave their section / overlap another source (A70960, A727B0, A72EA0, A72EB0, A73040,
  A73080, A73840, A73870, A74E20, A794E0, A794F0, A79500 + their `_$E2`; A797D0, A79800, A79860, A798C0 +
  `_$E2`): rewritten as plain Init/Term functions on extern globals, `#pragma code_seg` per function
  (generator .local/i05/gen.py), files dec/i0512_<VA>.cpp; lld pre-check singles at odd VAs (A78F7F, A79226,
  A7924C, A79256): `// flags: o1` (I-02a); A79354 also needed an extern global (its object is a 1-byte empty
  class at 0xB63301, the draft's `int` shifted .bss); size 7524352/7528448 (icl A0DC90, A0F6F0, A100C0): stale
  since the 11 Dec objplace fix, retried unchanged; GM119 (A64840/A648A0): see I-13. Pruned 140 entries
  (backup .local/backup_i05/). Left: I-15 (2 files); I-03's 00A7F8C0 is done (see I-03).
- I-02 (closed 12 Dec) Initialiser pairs of q_sub12112103 failing the pre-check. Two causes, both in the
  sources, no tool change:
  (a) 15 pairs (A78FD1 A79118 A7913A A7915A A791B0 A79260 A7926C A79278 A79293 A792F0 A793D6 A793F1 A79438
  A79444 A7991C) place `_$E1`/`_$E2` at addresses that are not 16-aligned. Without a flags line they compile
  /O2 (game set), whose code sections are 16-byte aligned (objplace -align1 only covers scaffold blobs), so the
  linker pads the placed section up to the next 16 bytes and the whole static-init/atexit-thunk area shifts
  (.text grows by 32 B; the first visible diff is the atexit push of 0xA7A320 in GM1397_00424600). The
  0x9116DF/0x9361F0 first-diffs were the same shift, starting later. LOCALIZED `_$E2` was harmless. Fix: `// flags: o1`
  (the neighbouring SI3_* thunks are o1; /O1 sections are 1-byte aligned; all still MATCH).
  (b) 20 mg12112103_* merge files (A73C30..A78470) contained both the old integrated FUN_00a7xxxx dtor
  and the new pair's `_$E2` at the same VA: the code was placed twice (lldcheck "placed 2 times") and
  everything after it shifted. Fix: dropped the old block, the pair's `_$E2` (diffs 0) replaces it (queued
  `dec/mg...:!SUB12110211_<E2>_MU.cpp`).
  All 35 integrated (.local/i02/q_i02.txt), FULLCHECK and CMP-IDENTICAL; +1859 B (653 + 1206). Originals of
  the edited dec files in .local/backup_i02/dec/. Still failing in q_sub12112103, other causes: bss globals
  that overlap a section or another source (A70960, A727B0, A72EA0..A74E20, A794E0..A79500, A797D0..A798C0:
  the draft defines the global; writing the thunk as a plain function on an extern global, as for I-03,
  avoids it), A72160/A722A0 (GM174 +1), 008627B0/00862DC0 (collate.obj +0x1D).
  Rule for drafts: a thunk/pair placed at a non-16-aligned VA needs `// flags: o1` (or another 1-byte-aligned set).
- I-01 (closed 12 Dec) Multi-function @place files (008627B0 x7, 00862DC0 x3) failed integration: dec.sh
  compiles with /Gy, the build without, so all plain functions of a file share one `.text` and the S lines
  put the whole block at one VA. Not MulColor: its unreferenced select-any COMDAT is dropped by /OPT:REF.
  Fix: tools/intq2.py `codeseg_split` integrates a copy (work/intq2_cs/) with `#pragma code_seg(".text$<VA>")`
  per hinted `_name` function; both files integrated, CMP-IDENTICAL. Open risk: C++-named plain functions
  and macro-generated definitions are not rewritten (the file is SKIPped with a clear reason);
  `./sc4 check` gives no warning for this case.
- Intel -?comment strings overflowing the PE header (4096 B shift): fixed in objplace.c (11 Dec).
