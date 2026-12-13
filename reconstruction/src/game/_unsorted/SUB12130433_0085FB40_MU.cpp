#include "sc4_mmx.h"
struct Surf_0085FB40_0085FB40 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085FB40_0085FB40 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_0085FB40(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$0085FB40")
void FUN_0085FB40_0085FB40(unsigned *r, int n, Surf_0085FB40_0085FB40 ds, Surf_0085FB40_0085FB40 ss, Fl_0085FB40_0085FB40 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            MulColor(Expand_0085FB40(*s), fl.col);
            *d = 0xff;
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
