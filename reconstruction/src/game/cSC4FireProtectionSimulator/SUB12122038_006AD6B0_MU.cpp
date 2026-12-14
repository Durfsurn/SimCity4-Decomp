struct VT_006AD6B0_006AD6B0 { virtual int s0_006AD6B0(); virtual int s1(); virtual int s2(); virtual int s3_006AD6B0(); virtual int s4_006AD6B0(); virtual int s5_006AD6B0(); virtual int s6(); };
struct IDev_006AD6B0_006AD6B0 { virtual void d0_006AD6B0(); virtual void d1_006AD6B0(); virtual void d2_006AD6B0(); virtual void d3_006AD6B0(); virtual void d4_006AD6B0(); virtual void d5_006AD6B0(); virtual void d6_006AD6B0(); virtual void d7_006AD6B0(); virtual void d8_006AD6B0(); virtual void d9_006AD6B0(); virtual void d10_006AD6B0(); virtual void d11_006AD6B0(); virtual void d12_006AD6B0(); virtual void d13_006AD6B0(); virtual void d14_006AD6B0(); virtual void d15(); virtual void d16(); virtual void d17_006AD6B0(); virtual void d18_006AD6B0(); virtual void d19_006AD6B0(); virtual void d20_006AD6B0(); virtual void d21_006AD6B0(); virtual void d22_006AD6B0(); virtual void d23_006AD6B0(); virtual void d24_006AD6B0(); virtual void d25_006AD6B0(); virtual void d26_006AD6B0(); virtual void d27_006AD6B0(); virtual void d28_006AD6B0(); virtual void d29_006AD6B0(); virtual void d30_006AD6B0(); virtual void d31_006AD6B0(); virtual void d32_006AD6B0(); virtual void d33_006AD6B0(); virtual void d34_006AD6B0(); virtual void d35_006AD6B0(); virtual void d36_006AD6B0(); virtual void d37_006AD6B0(); virtual void d38_006AD6B0(); virtual void d39_006AD6B0(); virtual void d40_006AD6B0(); virtual void d41_006AD6B0(); virtual void d42_006AD6B0(); virtual void d43_006AD6B0(); virtual void d44_006AD6B0(); virtual void d45_006AD6B0(); virtual void d46_006AD6B0(); virtual void d47_006AD6B0(); virtual void d48_006AD6B0(); virtual void d49_006AD6B0(); virtual void d50_006AD6B0(); virtual bool s(int,int,int*); };
struct Obj_006AD6B0_006AD6B0 { char pad_u1[0x6c]; IDev_006AD6B0_006AD6B0 *dev; char q[0xa8-0x70]; int f_a8; bool Get(VT_006AD6B0_006AD6B0 *a, int *out); };
#pragma code_seg(".text$006AD6B0")
bool Obj_006AD6B0_006AD6B0::Get(VT_006AD6B0_006AD6B0 *a, int *out)
{
	a->s6();
	if (out) {
		int buf[8];
		buf[7] = 0;
		if (!dev->s(a->s6(), f_a8, buf)) return false;
		*out = buf[4];
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
