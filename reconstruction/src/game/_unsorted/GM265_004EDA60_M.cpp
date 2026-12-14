struct G265W_004EDA60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(void* p); };
struct G265X_004EDA60 { int pad[3]; int f; bool F(G265W_004EDA60* o); };
#pragma code_seg(".text$004EDA60")
bool G265X_004EDA60::F(G265W_004EDA60* o) { o->vfn_0x38(&f); return true; }
#pragma code_seg()
