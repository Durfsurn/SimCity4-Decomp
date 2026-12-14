struct G33S { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual int Fr(int); };
struct G33M { int Z(); };
#pragma code_seg(".text$007BFD40")
int G33M::Z() { return ((G33S*)((char*)this + 0xd8))->Fr(0); }
#pragma code_seg()
