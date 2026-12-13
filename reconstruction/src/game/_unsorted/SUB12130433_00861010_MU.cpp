#include "sc4_mmx.h"
struct Surf_00861010_00861010 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00861010_00861010 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_00861010(unsigned v) { unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8) + 0xff000000; return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00861010")
void FUN_00861010_00861010(unsigned *r, int n, Surf_00861010_00861010 ds, Surf_00861010_00861010 ss, Fl_00861010_00861010 fl)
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
            MulColor(Expand_00861010(*s), fl.col);
            *d = 0xff;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
