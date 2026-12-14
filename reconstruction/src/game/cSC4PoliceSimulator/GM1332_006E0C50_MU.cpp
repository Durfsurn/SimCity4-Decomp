//@@block 006E0C50
struct VT_006E0C50 { virtual int s0_006E0C50(); virtual int s1(); virtual int s2(); virtual int s3_006E0C50(); virtual int s4_006E0C50(); virtual int s5_006E0C50(); virtual int s6(); };
struct VB_006E0C50 { virtual int a0_006E0C50(){return 0;} };
struct VD_006E0C50 { char pad_0xad[0xcc]; };
struct IDev_006E0C50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual bool s(int,int,int*); };
struct Obj_006E0C50 { char pad_u1[0x6c]; void *dev; char q[0xa8-0x70]; int f_a8; bool Get(VT_006E0C50 *a, int *out); };
#pragma code_seg(".text$006E0C50")
bool Obj_006E0C50::Get(VT_006E0C50 *a, int *out)
{
	int v = a->s6();
	if (out) {
		int buf[8];
		buf[7] = 0;
		bool r = ((IDev_006E0C50*)dev)->s(v, f_a8, buf);
		if (!r) return r;
		*out = buf[4];
	}
	return true;
}
#pragma code_seg()




