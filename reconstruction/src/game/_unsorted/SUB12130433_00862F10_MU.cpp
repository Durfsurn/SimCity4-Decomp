#include "sc4_mmx.h"
struct Surf_00862F10_00862F10 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00862F10_00862F10 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_00862F10_00862F10 { unsigned a, r, g, b; };
__forceinline void Unpack8888_00862F10_00862F10(ARGB8888_00862F10_00862F10 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$00862F10")
void FUN_00862F10_00862F10(unsigned *r, int n, Surf_00862F10_00862F10 ds, Surf_00862F10_00862F10 ss, Fl_00862F10_00862F10 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *row = (unsigned *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if ((row[u >> 16] & 0xffffff) != fl.key) {
                ARGB8888_00862F10_00862F10 p;
            Unpack8888_00862F10_00862F10(p, MulColor(row[u >> 16], fl.col));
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
