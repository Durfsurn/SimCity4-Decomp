#include "sc4_mmx.h"
struct Surf_00850990_00850990 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00850990_00850990 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00850990(unsigned d, unsigned s, unsigned a);
// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does).
// Pack sums into the r field and masks a in place before adding it last: this keeps cl's add order r+g+b+a.
struct ARGB4444_00850990_00850990 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00850990_00850990(ARGB4444_00850990_00850990 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned short Pack4444_00850990_00850990(ARGB4444_00850990_00850990 &p) { p.r = (p.r & 0xf00) + (p.g & 0xf0); p.r += p.b & 0xf; p.a &= 0xf000; p.r += p.a; return (unsigned short)p.r; }

#pragma code_seg(".text$00850990")
void FUN_00850990_00850990(unsigned *r, int n, Surf_00850990_00850990 ds, Surf_00850990_00850990 ss, Fl_00850990_00850990 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0xffffff) != fl.key) {
                ARGB4444_00850990_00850990 p;
            Unpack4444_00850990_00850990(p, MulColor(*s, fl.col));
            *d = Pack4444_00850990_00850990(p);
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
