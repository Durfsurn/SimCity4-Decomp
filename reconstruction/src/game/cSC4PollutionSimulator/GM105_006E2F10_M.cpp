struct G105_G_006E2F10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual short Get(int a, int b); };
struct G105_P_006E2F10 {
	char pad_0xad[0x54];
	G105_G_006E2F10* grid;
	void GetWaterValue(int a, int b, int* out);
};
#pragma code_seg(".text$006E2F10")
void G105_P_006E2F10::GetWaterValue(int a, int b, int* out)
{
	*out = grid->Get(a, b);
}
#pragma code_seg()
