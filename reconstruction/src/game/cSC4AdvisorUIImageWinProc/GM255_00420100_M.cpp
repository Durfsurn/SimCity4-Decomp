struct G255M_00420100 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual int Data(); };
struct G255T_00420100 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void Handle(int); };
struct G255_00420100 {
	char pad_0xad[4];
	bool Msg(G255M_00420100 *m);
};
#pragma code_seg(".text$00420100")
bool G255_00420100::Msg(G255M_00420100 *m){ if (m->Type() == 0x86ad10ee) { int d = m->Data(); ((G255T_00420100*)((char*)this - 4))->Handle(d); } return true; }
#pragma code_seg()
