// nSGLDX7 (/O2): reads the next index of an index source (none = counting, else ubyte/ushort/uint
// array selected by the type at +0x30). Names inferred.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;


struct cIdxBuf { char pad_0x0[0x2c]; u32 f_0x2c; u32 f_0x30; u32 f_0x34;  u32 Next(); };

#pragma code_seg(".text$008DFB40")
u32 cIdxBuf::Next()
{
	u32 v;
	if (!f_0x2c)
		return f_0x34++;
	switch (f_0x30)
	{
	case 1: v = ((u8 *)f_0x2c)[f_0x34++]; break;
	case 3: v = ((u16 *)f_0x2c)[f_0x34++]; break;
	case 5: v = ((u32 *)f_0x2c)[f_0x34++]; break;
	}
	return v;
}
#pragma code_seg()
