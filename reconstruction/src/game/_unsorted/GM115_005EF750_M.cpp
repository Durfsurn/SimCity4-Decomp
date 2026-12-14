struct G115S_005EF750 {
virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8();virtual void vfn_0xc();virtual void vfn_0x10();virtual void ReadByte(void *p);virtual void vfn_0x18();virtual void ReadType(unsigned short *p);virtual void vfn_0x20();virtual void ReadI(void *p);virtual void vfn_0x28();virtual void vfn_0x2c();virtual void vfn_0x30();virtual void vfn_0x34();virtual void vfn_0x38();virtual void ReadF(void *p);virtual void vfn_0x40();virtual void vfn_0x44();virtual bool Fail();
};
struct G115C_005EF750 {
	char pad_u1[0x60]; int f60;
	char pad_0x64[0x74 - 0x64]; int f74;
	char pad_0x78[0x80 - 0x78]; char f80; char f81;
	bool Read(G115S_005EF750 *s);
	bool Fn_005EF360(G115S_005EF750 *s);
};
#pragma code_seg(".text$005EF750")
bool G115C_005EF750::Read(G115S_005EF750 *s)
{
	unsigned short t;
	s->ReadType(&t);
	if (t != 3)
		return false;
	if (Fn_005EF360(s)) {
		s->ReadByte(&f80);
		s->ReadByte(&f81);
		s->ReadF(&f60);
		s->ReadI(&f74);
	}
	return !s->Fail();
}
#pragma code_seg()
