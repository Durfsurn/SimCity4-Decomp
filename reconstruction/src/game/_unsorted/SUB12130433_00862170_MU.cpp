#include "sc4_mmx.h"
struct Surf_00862170_00862170 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00862170_00862170 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
__forceinline unsigned Expand_00862170(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_00862170_00862170 { unsigned a, r, g, b; };
__forceinline void Unpack8888_00862170_00862170(ARGB8888_00862170_00862170 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$00862170")
void FUN_00862170_00862170(unsigned *r, int n, Surf_00862170_00862170 ds, Surf_00862170_00862170 ss, Fl_00862170_00862170 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *row = (unsigned short *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            unsigned v = row[u >> 16];
            if ((v & 0xffff) != fl.key) {
                ARGB8888_00862170_00862170 p;
            Unpack8888_00862170_00862170(p, MulColor(Expand_00862170(v), fl.col));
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
