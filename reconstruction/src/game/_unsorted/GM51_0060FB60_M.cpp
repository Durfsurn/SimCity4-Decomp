struct G51T_0060FB60 {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual bool vfn_0x34(void* p); };
struct G51S_0060FB60 { char pad_0xad[20+4]; bool F(G51T_0060FB60* a); };
#pragma code_seg(".text$0060FB60")
bool G51S_0060FB60::F(G51T_0060FB60* a) { return a->vfn_0x34((char*)this + 20); }
#pragma code_seg()
