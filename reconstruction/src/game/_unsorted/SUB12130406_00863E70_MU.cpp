#include "sc4_mmx.h"
struct Surf_00863E70_00863E70 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00863E70_00863E70 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_00863E70_00863E70 { unsigned a, r, g, b; };
__forceinline void Unpack8888_00863E70_00863E70(ARGB8888_00863E70_00863E70 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$00863E70")
void FUN_00863E70_00863E70(unsigned *r, int n, Surf_00863E70_00863E70 ds, Surf_00863E70_00863E70 ss, Fl_00863E70_00863E70 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            ARGB8888_00863E70_00863E70 p;
            Unpack8888_00863E70_00863E70(p, MulColor((*s << 24) + 0xffffff, fl.col));
            *d = (unsigned char)p.a;
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
