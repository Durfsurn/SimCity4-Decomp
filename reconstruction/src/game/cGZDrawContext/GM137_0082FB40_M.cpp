struct G137D_0082FB40 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual int Query(int k, unsigned a, unsigned b);
};
struct G137C_0082FB40 {
	char pad_0xad[0x28];
	G137D_0082FB40* dev;
	void A_0082E5C0(unsigned a, unsigned b);
	void B_0082F5D0(unsigned a, unsigned b);
	void Fill(unsigned a, unsigned b);
};
#pragma code_seg(".text$0082FB40")
void G137C_0082FB40::Fill(unsigned a, unsigned b)
{
	switch (dev->Query(7, a, b)) {
	case 0: return;
	case 1: B_0082F5D0(a, b); return;
	case 2: A_0082E5C0(a, b); return;
	}
}
#pragma code_seg()
