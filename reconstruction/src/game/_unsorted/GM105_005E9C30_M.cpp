struct G105_S_005E9C30 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
 virtual void A(int a); virtual void vfn_0x20(); virtual void B(int b); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
 virtual void vfn_0x44(); virtual bool C(); };
struct G105_F_005E9C30 {
	char pad_0xad[8];
	int val;
	bool Write(G105_S_005E9C30* s);
};
#pragma code_seg(".text$005E9C30")
bool G105_F_005E9C30::Write(G105_S_005E9C30* s)
{
	s->A(1);
	s->B(val);
	return !s->C();
}
#pragma code_seg()
