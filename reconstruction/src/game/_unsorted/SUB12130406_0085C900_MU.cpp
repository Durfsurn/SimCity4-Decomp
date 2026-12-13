#include "sc4_mmx.h"
struct Surf_0085C900_0085C900 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085C900_0085C900 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$0085C900")
void FUN_0085C900_0085C900(unsigned *r, int n, Surf_0085C900_0085C900 ds, Surf_0085C900_0085C900 ss, Fl_0085C900_0085C900 fl)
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
        for (int c = b - a; c; --c) {
            *d = MulColor((*s & 0xffffff) + 0xff000000, fl.col);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
