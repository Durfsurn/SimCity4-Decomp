struct G75_005DBC10_S_005DBC10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void F14(); virtual void vfn_0x18(); virtual bool F1c(); virtual void F20(); };
#pragma code_seg(".text$005DBC10")
bool G75_005DBC10(G75_005DBC10_S_005DBC10 *p){ if (p->F1c()) { p->F20(); p->F14(); p->Release(); return true; } return false; }
#pragma code_seg()
