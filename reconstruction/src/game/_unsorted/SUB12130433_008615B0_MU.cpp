#include "sc4_mmx.h"
struct Surf_008615B0_008615B0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008615B0_008615B0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_008615B0(unsigned v) { unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8) + 0xff000000; return t + ((t >> 5) & 0x70707); }

// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_008615B0_008615B0 { unsigned a, r, g, b; };
__forceinline void Unpack8888_008615B0_008615B0(ARGB8888_008615B0_008615B0 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$008615B0")
void FUN_008615B0_008615B0(unsigned *r, int n, Surf_008615B0_008615B0 ds, Surf_008615B0_008615B0 ss, Fl_008615B0_008615B0 fl)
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
        for (int c = b - a; c; --c) {
            if ((*s & 0x7fff) != fl.key) {
                ARGB8888_008615B0_008615B0 p;
            Unpack8888_008615B0_008615B0(p, MulColor(Expand_008615B0(*s), fl.col));
            *d = (unsigned char)p.a;
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
