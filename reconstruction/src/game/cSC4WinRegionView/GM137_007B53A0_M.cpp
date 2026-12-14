struct G137G_007B53A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void Unreg(void* p);
};
extern G137G_007B53A0* DAT_00b43dd0;
struct G137R_007B53A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); void Fn_007B5350(); };
struct G137V_007B53A0 { void Fn_00527180(void* a, void* b); };
struct G137W_007B53A0 {
	char pad_0xad[0xe0];
	G137R_007B53A0* r0;
	char pad_0xe4[0x10c - 0xe4];
	G137R_007B53A0* r1;
	char pad_0x110[0x11c - 0x110];
	void* vs; void* ve;
	bool Base_0099BC31();
	void Fn_007B3C10();
	void Base2_0099D2FE();
	bool Shutdown();
};
#pragma code_seg(".text$007B53A0")
bool G137W_007B53A0::Shutdown()
{
	if (Base_0099BC31()) {
		Fn_007B3C10();
		((G137V_007B53A0*)&vs)->Fn_00527180(vs, ve);
		if (r1) {
			DAT_00b43dd0->Unreg(r1);
			r1->Fn_007B5350();
			G137R_007B53A0* p = r1;
			if (p) { r1 = 0; p->Release(); }
		}
		G137R_007B53A0* q = r0;
		if (q) { r0 = 0; q->Release(); }
		Base2_0099D2FE();
	}
	return true;
}
#pragma code_seg()
