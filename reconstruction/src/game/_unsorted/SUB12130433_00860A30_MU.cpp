#include "sc4_mmx.h"
struct Surf_00860A30_00860A30 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00860A30_00860A30 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_00860A30(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00860A30")
void FUN_00860A30_00860A30(unsigned *r, int n, Surf_00860A30_00860A30 ds, Surf_00860A30_00860A30 ss, Fl_00860A30_00860A30 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int k = b - a; k; --k) {
            if ((*s & 0x7fff) != fl.key) {
                MulColor(Expand_00860A30(*s), fl.col);
                *d = 0xff;
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
