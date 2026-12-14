struct G265St_006DF970 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void Get(unsigned short* o); virtual void vfn_0x20();  virtual void Put(void* p); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();  virtual bool Chk(); };
void __cdecl G265Rd(G265St_006DF970* s, void* dst);
struct G265Ld_006DF970 { char pad_0xad[0x14]; int a[2]; int b; bool F(G265St_006DF970* s); };
#pragma code_seg(".text$006DF970")
bool G265Ld_006DF970::F(G265St_006DF970* s) {
	unsigned short n;
	s->Get(&n);
	if (n > 1) return false;
	G265Rd(s, &a[0]);
	s->Put(&b);
	return !s->Chk();
}
#pragma code_seg()
