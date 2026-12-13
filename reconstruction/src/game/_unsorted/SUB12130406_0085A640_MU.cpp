#include "sc4_mmx.h"
struct Surf_0085A640_0085A640 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085A640_0085A640 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_0085A640(unsigned d, unsigned s, unsigned a);
__forceinline unsigned Expand_0085A640(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$0085A640")
void FUN_0085A640_0085A640(unsigned *r, int n, Surf_0085A640_0085A640 ds, Surf_0085A640_0085A640 ss, Fl_0085A640_0085A640 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            unsigned v = *s;
            if ((v & 0xffff) != fl.key) {
                unsigned c = MulColor(Expand_0085A640(v), fl.col);
                *d = BlendPixel8888_0085A640(*d, c, c >> 24);
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
