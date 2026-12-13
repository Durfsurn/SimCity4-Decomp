#include "sc4_mmx.h"
struct Surf_0085FA60_0085FA60 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085FA60_0085FA60 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_0085FA60(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_0085FA60_0085FA60 { unsigned a, r, g, b; };
__forceinline void Unpack8888_0085FA60_0085FA60(ARGB8888_0085FA60_0085FA60 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$0085FA60")
void FUN_0085FA60_0085FA60(unsigned *r, int n, Surf_0085FA60_0085FA60 ds, Surf_0085FA60_0085FA60 ss, Fl_0085FA60_0085FA60 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            ARGB8888_0085FA60_0085FA60 p;
            Unpack8888_0085FA60_0085FA60(p, MulColor(Expand_0085FA60(*s), fl.col));
            *d = (unsigned char)p.a;
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
