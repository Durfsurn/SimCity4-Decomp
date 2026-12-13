#include "sc4_mmx.h"
struct Surf_00857C60_00857C60 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00857C60_00857C60 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00857C60(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00857C60(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00857C60")
void FUN_00857C60_00857C60(unsigned *r, int n, Surf_00857C60_00857C60 ds, Surf_00857C60_00857C60 ss, Fl_00857C60_00857C60 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *row = (unsigned short *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if ((row[u >> 16] & 0x7fff) != fl.key) {
                unsigned c = MulColor(Expand_00857C60(row[u >> 16]), fl.col);
                *d = BlendPixel8888_00857C60(*d, c, c >> 24);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
