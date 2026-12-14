// flags: o1
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct cIGZDrawer_99A043_0099A043 {
	virtual void v0_0099A043(); virtual void v1_0099A043(); virtual void v2_0099A043(); virtual void v3(); virtual void v4(); virtual void v5_0099A043(); virtual void v6_0099A043(); virtual void v7_0099A043(); virtual void v8_0099A043(); virtual void v9_0099A043();
	virtual void v10_0099A043(); virtual void v11_0099A043(); virtual void v12_0099A043(); virtual void v13_0099A043(); virtual void v14_0099A043(); virtual void v15_0099A043(); virtual void v16_0099A043(); virtual void v17_0099A043(); virtual void v18_0099A043(); virtual void v19_0099A043();
	virtual void v20_0099A043(); virtual void v21_0099A043(); virtual void v22_0099A043(); virtual void v23_0099A043(); virtual void v24_0099A043(); virtual void v25_0099A043(); virtual void v26_0099A043(); virtual void v27_0099A043(); virtual void v28_0099A043(); virtual void v29_0099A043();
	virtual void v30_0099A043(); virtual void v31_0099A043(); virtual void v32_0099A043(); virtual void v33_0099A043(); virtual void v34_0099A043(); virtual void v35_0099A043(); virtual void v36_0099A043(); virtual void v37_0099A043(); virtual void v38_0099A043(); virtual void v39_0099A043();
	virtual void v40_0099A043(); virtual void v41_0099A043(); virtual void v42_0099A043(); virtual void v43_0099A043(); virtual void v44_0099A043(); virtual void v45_0099A043(); virtual void v46_0099A043(); virtual void v47_0099A043(); virtual void v48_0099A043(); virtual void v49_0099A043(); virtual void v50_0099A043();
	virtual void DrawText(int ctx, int x, int y, int start, int len, uint32_t c1, uint32_t c2, int a, int b);
};
struct cTextRange_99A043_0099A043 { int a; int start; int end; int data() const { return start; } int size() const { return end - start; } };
struct cGZWinGenTitleBar_99A043_0099A043 {
	char pad_0xad0[0x24];
	int x;              // +0x24
	int y;              // +0x28
	char pad_0x2c[0x68 - 0x2c];
	int ctx;            // +0x68
	char pad_0x6c[0xf4 - 0x6c];
	uint8_t f4, flags;  // +0xf4
	uint8_t f6, f7;
	cIGZDrawer_99A043_0099A043 *drawer;  // +0xf8
	uint32_t color;     // +0xfc
	cTextRange_99A043_0099A043 *text;    // +0x100
	int dx;             // +0x104
	int dy;             // +0x108
	bool GZPaint();
	bool BaseGZPaint_0099A043();
};
#pragma code_seg(".text$0099A043")
bool cGZWinGenTitleBar_99A043_0099A043::GZPaint()
{
	BaseGZPaint_0099A043();
	if (drawer)
	{
		if (flags & 0x10)
			drawer->DrawText(ctx, dx + x, dy + y, text->data(), text->size(), color, 0x8000000, 0, 0);
		else
			drawer->DrawText(ctx, dx + x, dy + y, text->data(), text->size(), 0x8000000, 0x8000000, 0, 0);
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
