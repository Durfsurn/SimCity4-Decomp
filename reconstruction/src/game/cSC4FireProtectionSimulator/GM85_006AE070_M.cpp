struct G85M_006AE070 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual unsigned A(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual unsigned B(); };
struct G85P_006AE070 { void Handle_006ADDA0(); };
struct G85_006AE070 {
	char pad_0xad[8];
	bool Base_006F62C0(G85M_006AE070 *m);
	bool M(G85M_006AE070 *m);
};
#pragma code_seg(".text$006AE070")
bool G85_006AE070::M(G85M_006AE070 *m)
{
	if (!Base_006F62C0(m) && m->Type() == 0xc53d10aa) {
		unsigned a = m->A();
		unsigned b = m->B();
		if (a == 0xe7e2c2db && b == 0x68f5524a)
			((G85P_006AE070 *)((char *)this - 8))->Handle_006ADDA0();
	}
	return 1;
}
#pragma code_seg()
