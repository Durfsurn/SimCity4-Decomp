#include "sc4_mmx.h"
struct Surf_00852C80 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00852C80 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
struct ARGB4444 { unsigned a, r, g, b; };
__forceinline void Unpack4444(ARGB4444 &p, unsigned c)
{
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
    p.a = (c >> 16) & 0xf000;
}
__forceinline unsigned Pack4444(const ARGB4444 &p)
{
    return (p.r & 0xf00) + (p.a & ~0xfff) + (p.b & 0xf) + (p.g & 0xf0);
}
__forceinline unsigned short Blend4444(unsigned d, unsigned s, unsigned a)
{
    unsigned g = (((s & 0xf0) - (d & 0xf0)) * a + (((d & ~0xf) + 8) << 4)) & 0xf00;
    unsigned rb = (((s & 0xf0f) - (d & 0xf0f)) * a + ((d & ~0xf0) << 4) + 0x808) & 0xf0f0;
    return (unsigned short)(((g + rb) >> 4) | 0xf000);
}

#pragma code_seg(".text$00852C80")
void FUN_00852C80(unsigned *r, int n, Surf_00852C80 ds, Surf_00852C80 ss, Fl_00852C80 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned *row = (unsigned *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            unsigned w = row[u >> 16] & 0xffffff;
            if (w != fl.key) {
                unsigned c = MulColor(w + 0xff000000, fl.col);
                ARGB4444 p;
            Unpack4444(p, c);
            unsigned pk = Pack4444(p) | ~0xffff;
            *d = Blend4444(*d, pk, c >> 28);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00852C80
