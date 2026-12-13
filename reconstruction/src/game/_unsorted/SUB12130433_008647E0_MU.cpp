#include "sc4_mmx.h"
struct Surf_008647E0_008647E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008647E0_008647E0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$008647E0")
void FUN_008647E0_008647E0(unsigned *r, int n, Surf_008647E0_008647E0 ds, Surf_008647E0_008647E0 ss, Fl_008647E0_008647E0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned char *row = (unsigned char *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if (fl.key) {
                MulColor((row[u >> 16] << 24) + 0xffffff, fl.col);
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
