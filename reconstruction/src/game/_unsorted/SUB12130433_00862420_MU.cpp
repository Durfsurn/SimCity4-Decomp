#include "sc4_mmx.h"
struct Surf_00862420_00862420 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00862420_00862420 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_00862420(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_00862420_00862420 { unsigned a, r, g, b; };
__forceinline void Unpack8888_00862420_00862420(ARGB8888_00862420_00862420 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$00862420")
void FUN_00862420_00862420(unsigned *r, int n, Surf_00862420_00862420 ds, Surf_00862420_00862420 ss, Fl_00862420_00862420 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned v = *s;
            if ((v & 0xffff) != fl.key) {
                ARGB8888_00862420_00862420 p;
            Unpack8888_00862420_00862420(p, MulColor(Expand_00862420(v), fl.col));
            *d = (unsigned char)p.a;
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
