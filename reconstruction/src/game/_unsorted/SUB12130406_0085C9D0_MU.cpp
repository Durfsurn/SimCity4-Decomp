#include "sc4_mmx.h"
struct Surf_0085C9D0_0085C9D0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085C9D0_0085C9D0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned BlendPixel8888_0085C9D0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085C9D0")
void FUN_0085C9D0_0085C9D0(unsigned *r, int n, Surf_0085C9D0_0085C9D0 ds, Surf_0085C9D0_0085C9D0 ss, Fl_0085C9D0_0085C9D0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int k = b - a; k; --k) {
            unsigned c = MulColor((*s & 0xffffff) + 0xff000000, fl.col);
            *d = BlendPixel8888_0085C9D0(*d, c, c >> 24);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
