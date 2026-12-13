#include "sc4_mmx.h"
struct Surf_00855C60_00855C60 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00855C60_00855C60 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned BlendPixel8888_00855C60(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00855C60(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00855C60")
void FUN_00855C60_00855C60(unsigned *r, int n, Surf_00855C60_00855C60 ds, Surf_00855C60_00855C60 ss, Fl_00855C60_00855C60 fl)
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
            unsigned c = MulColor(Expand_00855C60(*s), fl.col);
            *d = BlendPixel8888_00855C60(*d, c, c >> 24);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
