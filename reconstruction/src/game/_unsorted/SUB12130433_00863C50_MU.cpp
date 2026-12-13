#include "sc4_mmx.h"
struct Surf_00863C50_00863C50 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00863C50_00863C50 { unsigned uo, vo; int c, d, e; unsigned col, key; };
// 8888 component struct: the alpha-only destination unpacks the coloured texel and keeps its a
struct ARGB8888_00863C50_00863C50 { unsigned a, r, g, b; };
__forceinline void Unpack8888_00863C50_00863C50(ARGB8888_00863C50_00863C50 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }

#pragma code_seg(".text$00863C50")
void FUN_00863C50_00863C50(unsigned *r, int n, Surf_00863C50_00863C50 ds, Surf_00863C50_00863C50 ss, Fl_00863C50_00863C50 fl)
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
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s & 0xffffff;
            if (w != fl.key) {
                ARGB8888_00863C50_00863C50 p;
            Unpack8888_00863C50_00863C50(p, MulColor(w + 0xff000000, fl.col));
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
