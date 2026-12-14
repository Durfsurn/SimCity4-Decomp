typedef char (*G105_Fn_004D3BD0)(int, unsigned, int, int);
extern G105_Fn_004D3BD0 DAT_00a92488[];
struct G105_O_004D3BD0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void Reg(unsigned key, void* fn, int d); };
bool G105_EnumFunc_004D3BD0(int a, unsigned b, G105_O_004D3BD0* o, int d);
#pragma code_seg(".text$004D3BD0")
bool G105_EnumFunc_004D3BD0(int a, unsigned b, G105_O_004D3BD0* o, int d)
{
	if (b & 0x1000) {
		unsigned idx = b & 0xfff;
		if (a && d && idx < 0x7f && DAT_00a92488[idx] && DAT_00a92488[idx](a, b, 0, d))
			return true;
	}
	o->Reg(0x22ba0121, (void*)G105_EnumFunc_004D3BD0, d);
	return true;
}
#pragma code_seg()
