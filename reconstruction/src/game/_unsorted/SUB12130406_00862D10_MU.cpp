#include "sc4_mmx.h"
struct Surf_00862D10_00862D10 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00862D10_00862D10 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_00862D10_00862D10 { unsigned a, r, g, b; };
__forceinline void Unpack8888_00862D10_00862D10(ARGB8888_00862D10_00862D10 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$00862D10")
void FUN_00862D10_00862D10(unsigned *r, int n, Surf_00862D10_00862D10 ds, Surf_00862D10_00862D10 ss, Fl_00862D10_00862D10 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0xffffff) != fl.key) {
                ARGB8888_00862D10_00862D10 p;
            Unpack8888_00862D10_00862D10(p, MulColor(*s, fl.col));
            *d = (unsigned char)p.a;
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
