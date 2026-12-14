struct G27D { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void v8(int); };
struct G27C : G27D { unsigned p1, p2; unsigned c; unsigned f(); };
#pragma code_seg(".text$0057F4D0")
unsigned G27C::f() { if (c > 1) { c--; return c; } v8(1); return 0; }
#pragma code_seg()
