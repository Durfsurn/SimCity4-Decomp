struct G27D { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void v3(int); };
struct G27C : G27D { int c; int f(); };
#pragma code_seg(".text$004ED0B0")
int G27C::f() { if (c == 1) { v3(1); return 0; } c--; return c; }
#pragma code_seg()
