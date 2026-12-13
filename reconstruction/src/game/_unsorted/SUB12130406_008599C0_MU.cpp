#include "sc4_mmx.h"
struct Surf_008599C0_008599C0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008599C0_008599C0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_008599C0(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_008599C0(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$008599C0")
void FUN_008599C0_008599C0(unsigned *r, int n, Surf_008599C0_008599C0 ds, Surf_008599C0_008599C0 ss, Fl_008599C0_008599C0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            *d = MulColor(Expand_008599C0(*s), fl.col);
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
