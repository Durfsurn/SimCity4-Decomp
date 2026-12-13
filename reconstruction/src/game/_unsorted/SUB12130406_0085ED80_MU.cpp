#include "sc4_mmx.h"
struct Surf_0085ED80_0085ED80 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085ED80_0085ED80 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_0085ED80(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_0085ED80_0085ED80 { unsigned a, r, g, b; };
__forceinline void Unpack8888_0085ED80_0085ED80(ARGB8888_0085ED80_0085ED80 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$0085ED80")
void FUN_0085ED80_0085ED80(unsigned *r, int n, Surf_0085ED80_0085ED80 ds, Surf_0085ED80_0085ED80 ss, Fl_0085ED80_0085ED80 fl)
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
            ARGB8888_0085ED80_0085ED80 p;
            Unpack8888_0085ED80_0085ED80(p, MulColor(Expand_0085ED80(*s), fl.col));
            *d = (unsigned char)p.a;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
