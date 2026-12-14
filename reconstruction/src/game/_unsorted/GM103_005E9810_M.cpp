struct G103F_Strm_005E9810 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void V1c(int n);
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool V48();
};
struct G103F_005E9810 {
	bool Write(G103F_Strm_005E9810 *s);
};
#pragma code_seg(".text$005E9810")
bool G103F_005E9810::Write(G103F_Strm_005E9810 *s)
{
	s->V1c(3);
	s->V1c(3);
	return !s->V48();
}
#pragma code_seg()
