#include "sc4_mmx.h"
struct Surf_0085F410_0085F410 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085F410_0085F410 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_0085F410(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_0085F410_0085F410 { unsigned a, r, g, b; };
__forceinline void Unpack8888_0085F410_0085F410(ARGB8888_0085F410_0085F410 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$0085F410")
void FUN_0085F410_0085F410(unsigned *r, int n, Surf_0085F410_0085F410 ds, Surf_0085F410_0085F410 ss, Fl_0085F410_0085F410 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *row = (unsigned short *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if ((row[u >> 16] & 0xfff) != fl.key) {
                ARGB8888_0085F410_0085F410 p;
            Unpack8888_0085F410_0085F410(p, MulColor(Expand_0085F410(row[u >> 16]), fl.col));
            *d = (unsigned char)p.a;
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
