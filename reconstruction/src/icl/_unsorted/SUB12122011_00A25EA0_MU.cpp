// flags: icl
// Bytes per row of a gimex image: 15-bit pixels count as 16; formats 2-5, 7, 8,
// 12, 15, 17 and 18 pad rows to a byte, the rest to 16 bits (after the note of
// noratheexplora, PR #23). Intel C++ keeps the switch's jump table in .data1.
#pragma code_seg(".text$00A25EA0")
int GimexRowBytes_00A25EA0(int width, int bpp, int format)
{
	int bits;
	if (bpp == 15)
		bpp = 16;
	switch (format) {
	case 2: case 3: case 4: case 5: case 7: case 8: case 12: case 15: case 17: case 18:
		bits = ((bpp * width + 7) & ~7) / 8;
		break;
	default:
		bits = ((bpp * width + 15) & ~15) / 8;
		break;
	}
	return bits;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
