#include "sc4_mmx.h"
struct Surf_0085E1E0_0085E1E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085E1E0_0085E1E0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_0085E1E0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085E1E0")
void FUN_0085E1E0_0085E1E0(unsigned *r, int n, Surf_0085E1E0_0085E1E0 ds, Surf_0085E1E0_0085E1E0 ss, Fl_0085E1E0_0085E1E0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned char *row = (unsigned char *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if (fl.key) {
                unsigned c = MulColor((row[u >> 16] << 24) + 0xffffff, fl.col);
                *d = BlendPixel8888_0085E1E0(*d, c, c >> 24);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
