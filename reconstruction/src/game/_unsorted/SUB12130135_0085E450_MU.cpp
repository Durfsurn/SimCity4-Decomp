#include "sc4_mmx.h"
struct Surf_0085E450_0085E450 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085E450_0085E450 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$0085E450")
void FUN_0085E450_0085E450(unsigned *r, int n, Surf_0085E450_0085E450 ds, Surf_0085E450_0085E450 ss, Fl_0085E450_0085E450 fl)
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
        unsigned char *row = (unsigned char *)(v * ss.pitch + ss.p);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            if (fl.key)
                *d = MulColor((*s << 24) + 0xffffff, fl.col);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
