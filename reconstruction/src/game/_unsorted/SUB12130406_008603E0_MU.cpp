#include "sc4_mmx.h"
struct Surf_008603E0_008603E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008603E0_008603E0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_008603E0(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$008603E0")
void FUN_008603E0_008603E0(unsigned *r, int n, Surf_008603E0_008603E0 ds, Surf_008603E0_008603E0 ss, Fl_008603E0_008603E0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0x7fff) != fl.key) {
                MulColor(Expand_008603E0(*s), fl.col);
                *d = 0xff;
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
