#include "sc4_mmx.h"
struct Surf_00856760_00856760 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00856760_00856760 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_00856760(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00856760")
void FUN_00856760_00856760(unsigned *r, int n, Surf_00856760_00856760 ds, Surf_00856760_00856760 ss, Fl_00856760_00856760 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            if ((*s & 0xfff) != fl.key) {
                *d = MulColor(Expand_00856760(*s), fl.col);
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
