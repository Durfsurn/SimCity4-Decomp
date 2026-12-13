// flags: icl
extern double lib_k_BBD728_00A1E590;
#pragma code_seg(".text$00A1E590")
int lib_A1E590_00A1E590(int levels, int n, int unused, int mask, int last, int *out, int w, int h, int bpp)
{
	int size = 0;
	int i;
	for (i = 0; i < levels; i++) {
		size += (w * bpp / 8) * h;
		if (i != last - 1)
			size = (size + mask) & ~mask;
		w >>= 1;
		h >>= 1;
	}
	h /= 6;
	*out = (int)(bpp * lib_k_BBD728_00A1E590 * h * w);
	return *out * n + size;
}
#pragma code_seg()
// submitted: noratheexplora
