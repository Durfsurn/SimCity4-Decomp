#include "sc4_mmx.h"
struct Surf_00859710_00859710 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00859710_00859710 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned BlendPixel8888_00859710(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_00859710(unsigned v) { unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8) + 0xff000000; return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00859710")
void FUN_00859710_00859710(unsigned *r, int n, Surf_00859710_00859710 ds, Surf_00859710_00859710 ss, Fl_00859710_00859710 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int k = b - a; k; --k) {
            if ((*s & 0x7fff) != fl.key) {
                unsigned c = MulColor(Expand_00859710(*s), fl.col);
                *d = BlendPixel8888_00859710(*d, c, c >> 24);
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
