// span loop: 16-bit 1555 destination = scaled (16.16 u/v stepping) 8-bit alpha texture (gated) * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct Surf_0083D650_0083D650 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0083D650_0083D650 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_0083D650 { unsigned a, r, g, b; };
__forceinline void Unpack1555_0083D650(ARGB1555_0083D650 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned short Pack1555_0083D650(const ARGB1555_0083D650 &p)
{
    return (unsigned short)((p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f));
}

#pragma code_seg(".text$0083D650")
void FUN_0083D650_0083D650(unsigned *r, int n, Surf_0083D650_0083D650 ds, Surf_0083D650_0083D650 ss, Fl_0083D650_0083D650 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned char *row = (unsigned char *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if (fl.key) {
                ARGB1555_0083D650 p;
                Unpack1555_0083D650(p, MulColor((row[u >> 16] << 24) + 0xffffff, fl.col));
                *d = Pack1555_0083D650(p);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
