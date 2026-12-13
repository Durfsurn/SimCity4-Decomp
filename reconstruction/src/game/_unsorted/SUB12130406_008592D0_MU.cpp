#include "sc4_mmx.h"
struct Surf_008592D0_008592D0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008592D0_008592D0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_008592D0(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_008592D0(unsigned v) { unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8) + 0xff000000; return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$008592D0")
void FUN_008592D0_008592D0(unsigned *r, int n, Surf_008592D0_008592D0 ds, Surf_008592D0_008592D0 ss, Fl_008592D0_008592D0 fl)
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
                unsigned c = MulColor(Expand_008592D0(row[u >> 16]), fl.col);
                *d = BlendPixel8888_008592D0(*d, c, c >> 24);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
