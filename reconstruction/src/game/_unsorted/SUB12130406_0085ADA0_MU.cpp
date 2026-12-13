#include "sc4_mmx.h"
struct Surf_0085ADA0_0085ADA0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085ADA0_0085ADA0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_0085ADA0(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$0085ADA0")
void FUN_0085ADA0_0085ADA0(unsigned *r, int n, Surf_0085ADA0_0085ADA0 ds, Surf_0085ADA0_0085ADA0 ss, Fl_0085ADA0_0085ADA0 fl)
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
            unsigned v = *s;
            if ((v & 0xffff) != fl.key) {
                *d = MulColor(Expand_0085ADA0(v), fl.col);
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
