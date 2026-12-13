#include "sc4_mmx.h"
struct Surf_008573E0_008573E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008573E0_008573E0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned BlendPixel8888_008573E0(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_008573E0(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$008573E0")
void FUN_008573E0_008573E0(unsigned *r, int n, Surf_008573E0_008573E0 ds, Surf_008573E0_008573E0 ss, Fl_008573E0_008573E0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int k = b - a; k; --k) {
            unsigned c = MulColor(Expand_008573E0(*s), fl.col);
            *d = BlendPixel8888_008573E0(*d, c, c >> 24);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
