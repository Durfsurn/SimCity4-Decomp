struct Q331_007C01D0 { virtual void v0(); virtual void v1(); virtual void R(); };
extern Q331_007C01D0 *g331;
struct M331_007C01D0 { unsigned f_0x0; char pad_0x4[0xd4]; unsigned f_0xd8; char pad_0xdc[0x20]; unsigned f_0xfc;  void A(); void B(); void D(); };
#pragma code_seg(".text$007C01D0")
void M331_007C01D0::D()
{
	f_0x0 = 0xaba770;
	f_0xd8 = 0xaba740;
	f_0xfc = 0xaba700;
	if (g331) { g331->R(); g331 = 0; }
	A();
	B();
}
#pragma code_seg()
