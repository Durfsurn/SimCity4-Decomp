struct S_0080F9C0 { virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8();virtual void vfn_0xc();virtual void vfn_0x10();virtual void vfn_0x14();virtual void vfn_0x18();virtual void vfn_0x1c();virtual void vfn_0x20();virtual void vfn_0x24();virtual void vfn_0x28();
 virtual int vfn_0x2c(int); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual bool vfn_0x38(int*, int); };
struct C_0080F9C0 { char pad_0xad[0x120]; S_0080F9C0*s; bool f_0080F9C0(); };
#pragma code_seg(".text$0080F9C0")
bool C_0080F9C0::f_0080F9C0(){ int x; if (s->vfn_0x38(&x, 4)) { if (s->vfn_0x2c(x - 8)) return true; } return false; }
#pragma code_seg()
