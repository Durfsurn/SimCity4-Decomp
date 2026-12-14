struct GM55E_00509660 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void Do(int a, int b); };
struct GM55V_00509660 { char pad_u1[0x110]; GM55E_00509660** b; GM55E_00509660** e; void f(int a, int c); };
#pragma code_seg(".text$00509660")
void GM55V_00509660::f(int a, int c) { for (GM55E_00509660** i = b; i != e; ++i) if (*i) (*i)->Do(a, c); }
#pragma code_seg()
