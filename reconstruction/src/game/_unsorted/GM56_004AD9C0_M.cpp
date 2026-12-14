struct G56I_004AD9C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned vfn_0x1c(); };
struct G56C_004AD9C0 { bool F004AD9C0(G56I_004AD9C0 *p); };
#pragma code_seg(".text$004AD9C0")
bool G56C_004AD9C0::F004AD9C0(G56I_004AD9C0 *p) { return p->vfn_0x1c() == 0xabf98cb4; }
#pragma code_seg()
