typedef unsigned int u32_008DC6E0;
typedef int i32_008DC6E0;
struct sDX7Rect_008DC6E0 { i32_008DC6E0 l, t, r, b; };
struct cDX7View_008DC6E0 {
	char pad_0xad[0xb4];
	i32_008DC6E0 x, y, w, h;
	char pad_0xc4[0x198 - 0xc4];
	i32_008DC6E0 height;
	sDX7Rect_008DC6E0 GetViewport();
};
#pragma code_seg(".text$008DC6E0")
sDX7Rect_008DC6E0 cDX7View_008DC6E0::GetViewport()
{
	sDX7Rect_008DC6E0 r;
	r.l = x;
	r.t = height - y - h;
	r.r = x + w;
	r.b = r.t + h;
	return r;
}
#pragma code_seg()
// submitted: noratheexplora
