#include "sc4_mmx.h"
struct Surf_008572D0_008572D0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008572D0_008572D0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_008572D0(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$008572D0")
void FUN_008572D0_008572D0(unsigned *r, int n, Surf_008572D0_008572D0 ds, Surf_008572D0_008572D0 ss, Fl_008572D0_008572D0 fl)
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
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            *d = MulColor(Expand_008572D0(*s), fl.col);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
