#include "sc4_mmx.h"
struct Surf_00858F00_00858F00 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00858F00_00858F00 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00858F00(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00858F00(unsigned v) { unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8) + 0xff000000; return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00858F00")
void FUN_00858F00_00858F00(unsigned *r, int n, Surf_00858F00_00858F00 ds, Surf_00858F00_00858F00 ss, Fl_00858F00_00858F00 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0x7fff) != fl.key) {
                unsigned c = MulColor(Expand_00858F00(*s), fl.col);
                *d = BlendPixel8888_00858F00(*d, c, c >> 24);
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
