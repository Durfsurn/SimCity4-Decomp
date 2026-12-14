struct G75_00576B80_M_00576B80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual int Data(); };
struct G75_00576B80 {
	char pad_0xad[0xc];
	void Handle(int);
	bool Msg(G75_00576B80_M_00576B80 *m);
};
#pragma code_seg(".text$00576B80")
bool G75_00576B80::Msg(G75_00576B80_M_00576B80 *m){ if (m->Type() == 0x86ad10ee) ((G75_00576B80*)((char*)this - 0xc))->Handle(m->Data()); return true; }
#pragma code_seg()
