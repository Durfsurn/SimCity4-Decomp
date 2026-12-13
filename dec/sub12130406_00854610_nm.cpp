#include "sc4_mmx.h"
struct Surf_00854610 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00854610 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does).
// The original adds a last (add, not or); cl reassociates a + into a-first order, | keeps r+g+b then a (rel 0.013)
struct ARGB4444_00854610 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00854610(ARGB4444_00854610 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned short Pack4444_00854610(const ARGB4444_00854610 &p)
{
    return (unsigned short)(((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf)) | (p.a & 0xf000));
}

#pragma code_seg(".text$00854610")
void FUN_00854610(unsigned *r, int n, Surf_00854610 ds, Surf_00854610 ss, Fl_00854610 fl)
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
                ARGB4444_00854610 p;
            Unpack4444_00854610(p, MulColor((row[u >> 16] << 24) + 0xffffff, fl.col));
            *d = Pack4444_00854610(p);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00854610
