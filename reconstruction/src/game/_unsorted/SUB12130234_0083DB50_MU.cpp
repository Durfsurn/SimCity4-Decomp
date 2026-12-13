// span loop: 16-bit 1555 destination = wrapped (tiled) 8-bit alpha texture, gated by fl.key * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct Surf_0083DB50_0083DB50 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0083DB50_0083DB50 { unsigned uo, vo; int c, d, e; unsigned col, key; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_0083DB50 { unsigned a, r, g, b; };
__forceinline void Unpack1555_0083DB50(ARGB1555_0083DB50 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned short Pack1555_0083DB50(const ARGB1555_0083DB50 &p)
{
    return (unsigned short)((p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f));
}

#pragma code_seg(".text$0083DB50")
void FUN_0083DB50_0083DB50(unsigned *r, int n, Surf_0083DB50_0083DB50 ds, Surf_0083DB50_0083DB50 ss, Fl_0083DB50_0083DB50 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned char *row = (unsigned char *)(v * ss.pitch + ss.p);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            if (fl.key) {
            ARGB1555_0083DB50 p;
            Unpack1555_0083DB50(p, MulColor((*s << 24) + 0xffffff, fl.col));
            *d = Pack1555_0083DB50(p);
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
