struct G255M_006584A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual int Data(); };
struct G255_006584A0 {
	char pad_0xad[0xc];
	void Handle_006583F0(int);
	bool Msg(G255M_006584A0 *m);
};
#pragma code_seg(".text$006584A0")
bool G255_006584A0::Msg(G255M_006584A0 *m){ if (m->Type() == 0x99ef1142) ((G255_006584A0*)((char*)this - 0xc))->Handle_006583F0(m->Data()); return true; }
#pragma code_seg()
