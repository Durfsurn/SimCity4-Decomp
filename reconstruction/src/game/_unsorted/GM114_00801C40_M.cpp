struct G114T_Mod_00801C40 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G114T_Info_00801C40 { char pad_u1[4]; unsigned char f4; char pad_u2[4]; unsigned char f9; unsigned char fa; char pad_u3[0xd]; unsigned char f18; };
struct G114T_00801C40 {
	char pad_u4[0x10]; G114T_Info_00801C40 *info; char pad_0x14[0x28-0x14]; G114T_Mod_00801C40 *model;
	char pad_0x2c[0x7c-0x2c]; unsigned char f7c; char pad_0x7d[0x96-0x7d]; unsigned short f96;
	void M(G114T_Mod_00801C40 *m);
};
#pragma code_seg(".text$00801C40")
void G114T_00801C40::M(G114T_Mod_00801C40 *m)
{
	G114T_Mod_00801C40 *old = model;
	if (m != old) {
		if (m) m->AddRef();
		model = m;
		if (old) old->Release();
	}
	G114T_Info_00801C40 *i = info;
	if (i->f9 == 8 && i->fa == 1) {
		f96 = (f96 & 0xfffd) | 4;
		i->f4 &= 0x7f;
		f7c |= 0xe;
		i->f18 = 0;
	} else if (i->f4 & 0x10) {
		f96 = (f96 & 0xfffd) | 4;
	}
}
#pragma code_seg()
