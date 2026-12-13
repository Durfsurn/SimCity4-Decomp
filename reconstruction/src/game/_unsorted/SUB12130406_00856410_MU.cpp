#include "sc4_mmx.h"
struct Surf_00856410_00856410 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00856410_00856410 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00856410(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00856410(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00856410")
void FUN_00856410_00856410(unsigned *r, int n, Surf_00856410_00856410 ds, Surf_00856410_00856410 ss, Fl_00856410_00856410 fl)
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
            if ((row[u >> 16] & 0xfff) != fl.key) {
                unsigned c = MulColor(Expand_00856410(row[u >> 16]), fl.col);
                *d = BlendPixel8888_00856410(*d, c, c >> 24);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
