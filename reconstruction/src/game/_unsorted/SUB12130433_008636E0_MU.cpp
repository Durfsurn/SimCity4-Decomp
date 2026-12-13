#include "sc4_mmx.h"
struct Surf_008636E0_008636E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008636E0_008636E0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$008636E0")
void FUN_008636E0_008636E0(unsigned *r, int n, Surf_008636E0_008636E0 ds, Surf_008636E0_008636E0 ss, Fl_008636E0_008636E0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int k = b - a; k; --k) {
            MulColor((*s & 0xffffff) + 0xff000000, fl.col);
            *d = 0xff;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
