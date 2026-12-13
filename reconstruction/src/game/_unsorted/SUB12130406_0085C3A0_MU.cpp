#include "sc4_mmx.h"
struct Surf_0085C3A0_0085C3A0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085C3A0_0085C3A0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_0085C3A0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085C3A0")
void FUN_0085C3A0_0085C3A0(unsigned *r, int n, Surf_0085C3A0_0085C3A0 ds, Surf_0085C3A0_0085C3A0 ss, Fl_0085C3A0_0085C3A0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            unsigned c = MulColor((*s & 0xffffff) + 0xff000000, fl.col);
            *d = BlendPixel8888_0085C3A0(*d, c, c >> 24);
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
