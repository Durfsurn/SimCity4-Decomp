#include "sc4_mmx.h"
struct Surf_00859D60_00859D60 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00859D60_00859D60 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_00859D60(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$00859D60")
void FUN_00859D60_00859D60(unsigned *r, int n, Surf_00859D60_00859D60 ds, Surf_00859D60_00859D60 ss, Fl_00859D60_00859D60 fl)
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
            *d = MulColor(Expand_00859D60(row[u >> 16]), fl.col);
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
