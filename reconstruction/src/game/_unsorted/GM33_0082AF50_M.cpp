struct G33Q { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void Fr(int); };
struct G33R { int pad; unsigned Z(); };
#pragma code_seg(".text$0082AF50")
unsigned G33R::Z() { ((G33Q*)((char*)this - 0xc))->Fr(0x8010); return *(unsigned*)((char*)this + 4); }
#pragma code_seg()
