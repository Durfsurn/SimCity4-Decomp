#include "sc4_mmx.h"
struct Surf_00862700_00862700 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00862700_00862700 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_00862700(unsigned d, unsigned s, unsigned a);
// 8888 component struct: the alpha-only destination unpacks the coloured texel and stores its a
struct ARGB8888_00862700_00862700 { unsigned a, r, g, b; };
__forceinline void Unpack8888_00862700_00862700(ARGB8888_00862700_00862700 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$00862700")
void FUN_00862700_00862700(unsigned *r, int n, Surf_00862700_00862700 ds, Surf_00862700_00862700 ss, Fl_00862700_00862700 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            ARGB8888_00862700_00862700 p;
            Unpack8888_00862700_00862700(p, MulColor(*s, fl.col));
            *d = (unsigned char)p.a;
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
