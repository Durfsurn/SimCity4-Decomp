#include "sc4_mmx.h"
struct Surf_00855F30_00855F30 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00855F30_00855F30 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00855F30(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00855F30(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00855F30")
void FUN_00855F30_00855F30(unsigned *r, int n, Surf_00855F30_00855F30 ds, Surf_00855F30_00855F30 ss, Fl_00855F30_00855F30 fl)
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
                *d = MulColor(Expand_00855F30(*s), fl.col);
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
