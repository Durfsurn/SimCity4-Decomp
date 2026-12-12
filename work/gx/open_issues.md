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
  git_dec.py in the first `./sc4 integrate` run failed ("git rm failed": dec/mg12112103_*_m.cpp and
  dec/sub12112103_00A79118_m.cpp have staged content differing from file and HEAD): left as is, not staged.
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
- I-03 (mostly done 12 Dec) STLport init/term thunks at 0xA795C0-0xA79750 / 0xA7F820-0xA7F960. The globals
  belong to placed library objects (locale_impl, iostream, ...). Those objects also hold the thunks (.text$yc/yd
  `_$E<n>`), but place.py leaves them out ("-" in place/libs/*.map: reachable only from the removed .CRT$XCU).
  The tooling route (teach place.py to place .text$yc/yd and rerun tools/sync_place.sh) was NOT taken: it
  regenerates every library map and the scaffold, and 49 such thunks in 10 library maps would need checking.
  Source route used instead: each thunk is a plain function on an *extern* global (placement new on the
  global for the ctor, explicit `g.~T()` for the dtor, `#pragma vtordisp(off)` for the virtual-base
  streams), so no global is defined and nothing overlaps the library's data. Integrated dec/i0312_*
  (20 functions, 486 B, CMP-IDENTICAL). Open: 00A7F8C0, 00A7F8E0, 00A7F960 (stream dtors): the class's own
  vtable COMDAT gets placed at 0xAE4D64, inside fstream's vtable 0xAE4D60+8 (gen_scaffold refuses). Next:
  give the vptr store a library-named or extern vtable, or keep the class vtable unplaced.
- I-04 (mostly done 12 Dec) Destructor thunks with no ctor thunk (static locals inside larger functions).
  They do not need their function: a plain `void __cdecl f()` with `// @place <VA> ?f@@YAXXZ` on an extern
  global matches (callers keep the absolute address; GM1397's SLStrDtor binding to 0xA7A320 still works).
  Generated .local/i02/gen04.py / gen04b.py + 4 by hand; integrated dec/i0412_* (112 functions, 2920 B,
  CMP-IDENTICAL). Open: 00A7B120 (array-of-4 RZString dtor loop, rel 0.333: counter in edi vs our ebx,
  pointer offset; 5 loop shapes tried). Note: a caller later written with a real function-local static would
  produce its own `_$E` thunk at the same VA: write it with an explicit atexit(extern) instead (as GM1397 does)
  or merge.
- I-05 PR #14 bug-fix improvements that raise rel: 0043F330, 0051C3D0, 00740750, 00829A20 were
  accepted as --fixes-bug without checking against the assembly; verify.
  Status 12 Dec: VERIFIED against ./sc4 asm, all four dec/sub12120006_*_nm.cpp are correct code and the
  replaced volatile drafts are wrong (0043F330 reads g_msg after the return; 0051C3D0 tests r copied before
  the loop; 00740750 uses uninitialised y/x counters; 00829A20 calls a->v6 instead of r->v6). Remaining
  differences are register/scheduling only. Can be closed.
  (I-06 note, 12 Dec: 007B5CA0 rewrite went in via `./sc4 integrate` as dec/sub12121014_007B5CA0_nm.cpp and
  superseded.tsv; it is a near-miss candidate, not integrated code.)
- I-06 007B5CA0: best draft (0.138) uses volatile and is wrong code; demote.
  Status 12 Dec: volatile draft adds dy to r.t after Inval/Flush (wrong). Clean correct rewrite filed
  submissions/improved/007B5CA0.cpp (--fixes-bug, rel 0.333, size exact 163); 9 variants (Offset/MoveTo,
  copy-ctor rect, pointer form, statement orders) all 0.33-0.47: rect copy keeps l,r in regs and t,b in
  memory in the original, not reproduced. Not committed or integrated yet.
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
  004F35F0 / 00660E80, both DIFF); 006457E0 (00644FD0 file) and 006C3B10 (006CBF40 file) held as duplicates
  (also MATCH in dec/sub12030252_006457E0_nm.cpp / sub12042053_006CBF40_nm.cpp): a match-only copy would
  integrate them. 0067C8C0/0067DA00 are improvements (rel 0.135/0.244), not matches: no merge into GM1342 needed yet.
  PR #19/#20 (noratheexplora): integrated 12 Dec (queue q_sub12121206, 15 match files + merge 00685AE0 into
  SUB12030113_006695A0_MU.cpp via the normal tumerge flow; 16 OK, CMP-IDENTICAL, fullverify IDENTICAL; 19
  functions / 4411 B incl. 00425EA0, 0058E720 and 006457E0 from the same files). 40 improved files into
  dec/sub12121206_*_nm.cpp (004DEDF0 fixes-bug; 007E4800/0081F180 replace volatile bests, both beat the best
  clean draft), 16 notes recorded. Held (.local/pr1920/held/): 004CDF80.cpp (004CE320 0.409 vs clean gm1017 0.27;
  also carries 004CE440 0.145 < 0.154) and 004EDE20.cpp (helper MATCH, caller 004EE560 0.287 vs clean if_ 0.27):
  both would supersede the volatile best with a draft worse than the best clean one. 006C3B10 (109 B) is NOT
  integrable by a match-only copy (the earlier note above was wrong): a register-arg file-static (non-static copy
  rel 0.53); it needs its caller 006CBF40 (near 0.049, dec/sub12042053_006CBF40_nm.cpp) to match.
- I-09 Integrator: serial lld bisection (several worker trees would test singles in parallel);
  utilisation ~42% host CPU peak. INTQ_CHAIN_LINKS / INTQ_CONFIRM_SKIP unvalidated, off.
- I-10 MMX: byte stores of MulColor(..)>>24 get one extra `mov esi,eax` (00863830 rel 0.008 and 4
  more); u-stepping family 0085B3C0 +11 at rel 0.5; 00407000 pmaddwd filter not yet tried with
  intrinsics.
- I-11 Contributor tooling notes (work/gx/tooling_notes_1212.md), 12 Dec: 1-3, 5-9 done in tools (shell.py
  sh fallback; release/note cooldown 12 h; decompiled.txt filter + packet warning; submit --replaces-volatile
  (integrate queues `dec/x:!Old.cpp`), --with-caller, --dry-run; packet heuristics; Miles flags hint). Open:
  item 4 not reproduced (the four sources are not in any PR; extra_functions already accepts select-any template
  copies, test .local/tests/test_extra_functions.py): ask the contributor for the refused file and message.
  --replaces-volatile integrator path untested end to end (needs a real clean match, e.g. 0087517F).
- I-12 Miles Sound System 0086D280/0086D480/0086D7A0/0086D7D0 (0x104-byte table entry + tail call): unmatched;
  cl 7.1 indexes with imul, VC6 does not tail-call (noratheexplora). Packets now print the range's flags mix.

## Closed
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
  (backup .local/backup_i05/). Left: I-15 (2 files) and I-03's 00A7F8C0 (fstream vtable).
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
