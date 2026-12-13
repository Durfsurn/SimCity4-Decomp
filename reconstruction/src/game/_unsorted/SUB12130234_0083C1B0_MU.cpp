// span loop: 16-bit 1555 destination blended (alpha = result >> 27) with wrapped (tiled) colour-keyed 24-bit texture (alpha forced to 0xff) * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct Surf_0083C1B0_0083C1B0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0083C1B0_0083C1B0 { unsigned uo, vo; int c, d, e; unsigned col, key; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_0083C1B0 { unsigned a, r, g, b; };
__forceinline void Unpack1555_0083C1B0(ARGB1555_0083C1B0 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned Pack1555_0083C1B0(const ARGB1555_0083C1B0 &p)
{
    return (p.a & 0xffff8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000;
}
__forceinline unsigned Blend1555_0083C1B0(unsigned d, unsigned s, unsigned a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}

#pragma code_seg(".text$0083C1B0")
void FUN_0083C1B0_0083C1B0(unsigned *r, int n, Surf_0083C1B0_0083C1B0 ds, Surf_0083C1B0_0083C1B0 ss, Fl_0083C1B0_0083C1B0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int k = b - a; k; --k) {
            unsigned w = *s & 0xffffff;
            if (w != fl.key) {
                unsigned c = MulColor(w + 0xff000000, fl.col);
                ARGB1555_0083C1B0 p;
                Unpack1555_0083C1B0(p, c);
                *d = (unsigned short)Blend1555_0083C1B0(*d, Pack1555_0083C1B0(p), c >> 27);
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
