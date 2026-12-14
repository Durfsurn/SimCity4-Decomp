struct G105_I_0073D7C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
 virtual int Find(int a, int b); };
struct G105_S_0073D7C0 {
	char pad_0xad[0x14];
	G105_I_0073D7C0* idx;
	char* base;
	char* GetWaterVelocity(int a, int b);
};
#pragma code_seg(".text$0073D7C0")
char* G105_S_0073D7C0::GetWaterVelocity(int a, int b)
{
	return base + 0x10 + idx->Find(a, b) * 36;
}
#pragma code_seg()
