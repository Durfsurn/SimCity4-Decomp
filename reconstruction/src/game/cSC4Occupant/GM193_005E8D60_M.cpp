struct G193S_005E8D60 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(unsigned char *p);
	virtual void vfn_0x18(); virtual void vfn_0x1c(unsigned short *p);
	virtual void vfn_0x20(); virtual void vfn_0x24(unsigned *p);
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool vfn_0x48();
};
struct G193Sub_005E8D60 { int x; void FUN_005ff420(G193S_005E8D60 *s); };
struct G193_005E8D60 {
	int m0;
	G193Sub_005E8D60 sub;
	char pad_0x8[0x20 - 0x8];
	unsigned m20;
	unsigned char m24[4];
	unsigned short m28;
	unsigned char m2a;
	unsigned char m2b;
	bool Read(G193S_005E8D60 *s);
};
#pragma code_seg(".text$005E8D60")
bool G193_005E8D60::Read(G193S_005E8D60 *s)
{
	unsigned short ver;
	s->vfn_0x1c(&ver);
	if (ver != 4) return false;
	s->vfn_0x1c(&m28);
	unsigned char t;
	s->vfn_0x14(&t);
	m2a = (t << 4) | 2;
	s->vfn_0x14(&m2b);
	s->vfn_0x24(&m20);
	for (int i = 0; i < 4; i++)
		s->vfn_0x14(&m24[i]);
	sub.FUN_005ff420(s);
	return !s->vfn_0x48();
}
#pragma code_seg()
