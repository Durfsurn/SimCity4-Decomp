struct G265I_00473BD0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(int a, int b, int c); };
struct G265P_00473BD0 { int a; G265I_00473BD0* o; };
#pragma code_seg(".text$00473BD0")
bool G265F(int x, G265P_00473BD0* p) { p->o->vfn_0xc(p->a, 3, x); return true; }
#pragma code_seg()
