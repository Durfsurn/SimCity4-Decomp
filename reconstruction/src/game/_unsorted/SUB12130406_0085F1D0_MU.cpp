#include "sc4_mmx.h"
struct Surf_0085F1D0_0085F1D0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085F1D0_0085F1D0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_0085F1D0(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$0085F1D0")
void FUN_0085F1D0_0085F1D0(unsigned *r, int n, Surf_0085F1D0_0085F1D0 ds, Surf_0085F1D0_0085F1D0 ss, Fl_0085F1D0_0085F1D0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0xfff) != fl.key) {
                MulColor(Expand_0085F1D0(*s), fl.col);
                *d = 0xff;
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
