#include "sc4_mmx.h"
struct Surf_00852670_00852670 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00852670_00852670 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00852670(unsigned d, unsigned s, unsigned a);
// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does).
// Pack sums into the r field and masks a in place before adding it last: this keeps cl's add order r+g+b+a.
struct ARGB4444_00852670_00852670 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00852670_00852670(ARGB4444_00852670_00852670 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned short Pack4444_00852670_00852670(ARGB4444_00852670_00852670 &p) { p.r = (p.r & 0xf00) + (p.g & 0xf0); p.r += p.b & 0xf; p.a &= 0xf000; p.r += p.a; return (unsigned short)p.r; }

#pragma code_seg(".text$00852670")
void FUN_00852670_00852670(unsigned *r, int n, Surf_00852670_00852670 ds, Surf_00852670_00852670 ss, Fl_00852670_00852670 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            unsigned w = *s & 0xffffff;
            if (w != fl.key) {
                ARGB4444_00852670_00852670 p;
            Unpack4444_00852670_00852670(p, MulColor(w + 0xff000000, fl.col));
            *d = Pack4444_00852670_00852670(p);
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
