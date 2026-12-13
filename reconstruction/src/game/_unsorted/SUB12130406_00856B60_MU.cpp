#include "sc4_mmx.h"
struct Surf_00856B60_00856B60 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00856B60_00856B60 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00856B60(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00856B60(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00856B60")
void FUN_00856B60_00856B60(unsigned *r, int n, Surf_00856B60_00856B60 ds, Surf_00856B60_00856B60 ss, Fl_00856B60_00856B60 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            *d = MulColor(Expand_00856B60(*s), fl.col);
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
