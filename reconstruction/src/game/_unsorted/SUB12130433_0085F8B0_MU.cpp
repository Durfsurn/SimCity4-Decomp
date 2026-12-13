#include "sc4_mmx.h"
struct Surf_0085F8B0_0085F8B0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085F8B0_0085F8B0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_0085F8B0(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$0085F8B0")
void FUN_0085F8B0_0085F8B0(unsigned *r, int n, Surf_0085F8B0_0085F8B0 ds, Surf_0085F8B0_0085F8B0 ss, Fl_0085F8B0_0085F8B0 fl)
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
            if ((*s & 0xfff) != fl.key) {
                MulColor(Expand_0085F8B0(*s), fl.col);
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
