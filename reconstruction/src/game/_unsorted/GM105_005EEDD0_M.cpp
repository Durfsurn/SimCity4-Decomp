struct G105_R_005EEDD0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G105_Y_005EEDD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void Rm(G105_R_005EEDD0* p); };
struct G105_Mg_005EEDD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual G105_Y_005EEDD0* Get(); };
extern G105_Mg_005EEDD0* DAT_00b43cec;
struct G105_Sb_005EEDD0 { void Dtor_009128bf(); };
struct G105_It_005EEDD0 { char pad_0xad[8]; G105_Sb_005EEDD0 a; char pad_0xad2[0x18 - 8 - 1]; G105_Sb_005EEDD0 b; };
void G105_Free_005e5620(G105_It_005EEDD0* p);
struct G105_C_005EEDD0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool Active();
	char pad_0x4[0x4c - 4];
	G105_It_005EEDD0* it;
	char pad_0x50[0x60 - 0x50];
	G105_R_005EEDD0* r;
	void Base_005e8980();
	bool Shutdown();
};
#pragma code_seg(".text$005EEDD0")
bool G105_C_005EEDD0::Shutdown()
{
	if (Active()) {
		if (r) {
			G105_Y_005EEDD0* y = DAT_00b43cec->Get();
			if (y) y->Rm(r);
			G105_R_005EEDD0* p = r;
			if (p) { r = 0; p->Release(); }
		}
		G105_It_005EEDD0* t = it;
		if (t) {
			t->b.Dtor_009128bf();
			t->a.Dtor_009128bf();
			G105_Free_005e5620(t);
			it = 0;
		}
		Base_005e8980();
	}
	return true;
}
#pragma code_seg()
