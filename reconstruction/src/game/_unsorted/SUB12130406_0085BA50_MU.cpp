#include "sc4_mmx.h"
struct Surf_0085BA50_0085BA50 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085BA50_0085BA50 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned BlendPixel8888_0085BA50(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085BA50")
void FUN_0085BA50_0085BA50(unsigned *r, int n, Surf_0085BA50_0085BA50 ds, Surf_0085BA50_0085BA50 ss, Fl_0085BA50_0085BA50 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0xffffff) != fl.key) {
                unsigned c = MulColor(*s, fl.col);
                *d = BlendPixel8888_0085BA50(*d, c, c >> 24);
            }
            ++d; ++s;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
