#include "sc4_mmx.h"
struct Surf_00857B40_00857B40 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00857B40_00857B40 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_00857B40(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00857B40")
void FUN_00857B40_00857B40(unsigned *r, int n, Surf_00857B40_00857B40 ds, Surf_00857B40_00857B40 ss, Fl_00857B40_00857B40 fl)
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
                *d = MulColor(Expand_00857B40(row[u >> 16]), fl.col);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
