// span loop: 16-bit 1555 destination = wrapped (tiled) colour-keyed 32-bit texture * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct Surf_0083A3D0_0083A3D0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0083A3D0_0083A3D0 { unsigned uo, vo; int c, d, e; unsigned col, key; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_0083A3D0 { unsigned a, r, g, b; };
__forceinline void Unpack1555_0083A3D0(ARGB1555_0083A3D0 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned short Pack1555_0083A3D0(const ARGB1555_0083A3D0 &p)
{
    return (unsigned short)((p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f));
}

#pragma code_seg(".text$0083A3D0")
void FUN_0083A3D0_0083A3D0(unsigned *r, int n, Surf_0083A3D0_0083A3D0 ds, Surf_0083A3D0_0083A3D0 ss, Fl_0083A3D0_0083A3D0 fl)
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
        for (int c = b - a; c; --c) {
            if ((*s & 0xffffff) != fl.key) {
            ARGB1555_0083A3D0 p;
            Unpack1555_0083A3D0(p, MulColor(*s, fl.col));
            *d = Pack1555_0083A3D0(p);
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
