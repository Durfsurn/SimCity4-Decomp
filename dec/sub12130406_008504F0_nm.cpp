#include "sc4_mmx.h"
struct Surf_008504F0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008504F0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does).
// The original adds a last (add, not or); cl reassociates a + into a-first order, | keeps r+g+b then a (rel 0.013)
struct ARGB4444_008504F0 { unsigned a, r, g, b; };
__forceinline void Unpack4444_008504F0(ARGB4444_008504F0 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned short Pack4444_008504F0(const ARGB4444_008504F0 &p)
{
    return (unsigned short)(((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf)) | (p.a & 0xf000));
}

#pragma code_seg(".text$008504F0")
void FUN_008504F0(unsigned *r, int n, Surf_008504F0 ds, Surf_008504F0 ss, Fl_008504F0 fl)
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
            ARGB4444_008504F0 p;
            Unpack4444_008504F0(p, MulColor(*s, fl.col));
            *d = Pack4444_008504F0(p);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008504F0
