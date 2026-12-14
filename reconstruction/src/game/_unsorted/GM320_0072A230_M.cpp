struct G320I_0072A230 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual int G(int a, int b, int c); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual int H(int a, int b, int c); };
struct G320_0072A230 : G320I_0072A230 { int Do(int a, int b, int c, int d); };
#pragma code_seg(".text$0072A230")
int G320_0072A230::Do(int a, int b, int c, int d)
{
	int r = G(a, b, 0);
	if (r) return H(r, c, d);
	return 0;
}
#pragma code_seg()
