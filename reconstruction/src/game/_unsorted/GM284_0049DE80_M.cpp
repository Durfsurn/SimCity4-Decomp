struct G284N_0049DE80 { int pad[3]; G284N_0049DE80 *f; };
struct G284V_0049DE80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual bool S(int,int,int,int,G284N_0049DE80*); };
struct G284O_0049DE80 { char pad[12]; bool flag; char pad_0xad2[0x27]; G284N_0049DE80 *t; bool Run(int a1, int a2, int a3, int a4, G284N_0049DE80 *a5); };
#pragma code_seg(".text$0049DE80")
bool G284O_0049DE80::Run(int a1, int a2, int a3, int a4, G284N_0049DE80 *a5)
{
	if (flag) {
		if (a5) { t->f = a5; return ((G284V_0049DE80*)this)->S(a1,a2,a3,a4,t); }
		return ((G284V_0049DE80*)this)->S(a1,a2,a3,a4,0);
	}
	return false;
}
#pragma code_seg()
