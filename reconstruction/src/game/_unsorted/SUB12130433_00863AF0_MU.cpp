#include "sc4_mmx.h"
struct Surf_00863AF0_00863AF0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00863AF0_00863AF0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$00863AF0")
void FUN_00863AF0_00863AF0(unsigned *r, int n, Surf_00863AF0_00863AF0 ds, Surf_00863AF0_00863AF0 ss, Fl_00863AF0_00863AF0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *row = (unsigned *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            unsigned w = row[u >> 16] & 0xffffff;
            if (w != fl.key) {
                MulColor(w + 0xff000000, fl.col);
                *d = 0xff;
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
