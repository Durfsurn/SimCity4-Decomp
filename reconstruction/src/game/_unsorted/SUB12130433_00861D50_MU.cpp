#include "sc4_mmx.h"
struct Surf_00861D50_00861D50 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00861D50_00861D50 { unsigned uo, vo; int c, d, e; unsigned col, key; };
__forceinline unsigned Expand_00861D50(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$00861D50")
void FUN_00861D50_00861D50(unsigned *r, int n, Surf_00861D50_00861D50 ds, Surf_00861D50_00861D50 ss, Fl_00861D50_00861D50 fl)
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
        for (int k = b - a; k; --k) {
            MulColor(Expand_00861D50(*s), fl.col);
            *d = 0xff;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
