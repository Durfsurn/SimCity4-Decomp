struct G87_S_00557010 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual bool GetU16_00557010(unsigned short *p); };
struct G87_C_00557010 {
	bool Rd_0055BCF0(G87_S_00557010 *s);
	bool Read_00557010(G87_S_00557010 *s);
};
#pragma code_seg(".text$00557010")
bool G87_C_00557010::Read_00557010(G87_S_00557010 *s)
{
	unsigned short v;
	s->GetU16_00557010(&v);
	if (v != 2)
		return false;
	return Rd_0055BCF0(s);
}
#pragma code_seg()
