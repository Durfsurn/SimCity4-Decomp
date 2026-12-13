#include "sc4_mmx.h"
struct Surf_00860E00_00860E00 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00860E00_00860E00 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_00860E00(unsigned v) { unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8) + 0xff000000; return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00860E00")
void FUN_00860E00_00860E00(unsigned *r, int n, Surf_00860E00_00860E00 ds, Surf_00860E00_00860E00 ss, Fl_00860E00_00860E00 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *row = (unsigned short *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            MulColor(Expand_00860E00(row[u >> 16]), fl.col);
            *d = 0xff;
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
