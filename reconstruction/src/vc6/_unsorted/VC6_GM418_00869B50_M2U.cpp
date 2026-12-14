// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern char DAT_00b508e4_00869B50; extern char DAT_00b508e5_00869B50;
extern void (__stdcall *DAT_00a800c8)(int);
#pragma code_seg(".text$00869B50")
void G75_00869B50_00869B50(){ char c = DAT_00b508e4_00869B50; DAT_00b508e5_00869B50 = 0; if (c) { void (__stdcall *f)(int) = DAT_00a800c8; do { f(0); } while (DAT_00b508e4_00869B50); } }
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/vc6/_unsorted/VC6_GM418_00869B50_M2U.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/vc6/_unsorted/VC6_GM418_00869B50_M2U.cpp)
