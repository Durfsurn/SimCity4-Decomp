#include "sc4_mmx.h"
struct Surf_00856020_00856020 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00856020_00856020 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00856020(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00856020(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00856020")
void FUN_00856020_00856020(unsigned *r, int n, Surf_00856020_00856020 ds, Surf_00856020_00856020 ss, Fl_00856020_00856020 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0xfff) != fl.key) {
                unsigned c = MulColor(Expand_00856020(*s), fl.col);
                *d = BlendPixel8888_00856020(*d, c, c >> 24);
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
