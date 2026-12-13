#include "sc4_mmx.h"
struct Surf_00861AB0_00861AB0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00861AB0_00861AB0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_00861AB0(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$00861AB0")
void FUN_00861AB0_00861AB0(unsigned *r, int n, Surf_00861AB0_00861AB0 ds, Surf_00861AB0_00861AB0 ss, Fl_00861AB0_00861AB0 fl)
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
            MulColor(Expand_00861AB0(row[u >> 16]), fl.col);
            *d = 0xff;
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
