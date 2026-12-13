// span loop: 16-bit 1555 destination = scaled (16.16 u/v stepping) 16-bit 4-4-4-4 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct Surf_00832AB0_00832AB0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00832AB0_00832AB0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_00832AB0 { unsigned a, r, g, b; };
__forceinline void Unpack1555_00832AB0(ARGB1555_00832AB0 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned short Pack1555_00832AB0(const ARGB1555_00832AB0 &p)
{
    return (unsigned short)((p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f));
}

__forceinline unsigned Expand_00832AB0(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00832AB0")
void FUN_00832AB0_00832AB0(unsigned *r, int n, Surf_00832AB0_00832AB0 ds, Surf_00832AB0_00832AB0 ss, Fl_00832AB0_00832AB0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *row = (unsigned short *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if ((row[u >> 16] & 0xfff) != fl.key) {
                ARGB1555_00832AB0 p;
                Unpack1555_00832AB0(p, MulColor(Expand_00832AB0(row[u >> 16]), fl.col));
                *d = Pack1555_00832AB0(p);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
