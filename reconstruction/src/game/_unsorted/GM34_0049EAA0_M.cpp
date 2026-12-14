typedef unsigned int u32;
void __cdecl Free90cf63(void*);
void __cdecl F5e5620(u32);
struct A826370 { char p[0x3c]; u32 f; bool F(); };
struct PP { u32 a, b; u32 M(u32); };
struct B82B1E0 { char p[0x2c]; u32 f; PP *F(PP *o); };
struct VV { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
 virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
 virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(int); int x[4]; };
struct D48EA00 { int F(u32 m); };
struct E49DAF0 { void F(int a, int b, float *pa, float *pb); };
struct Nd { Nd *n, *p; };
struct F49EAA0 { void F(Nd **out, Nd *nd); };
#pragma code_seg(".text$0049EAA0")
void F49EAA0::F(Nd **out, Nd *nd) { Nd *pv = nd->p; Nd *nx = nd->n; pv->n = nx; nx->p = pv; Free90cf63(nd); *out = nx; }
#pragma code_seg()
