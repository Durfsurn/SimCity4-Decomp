// span loop: 16-bit 1555 destination blended (alpha = result >> 27) with 16-bit 5-6-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_008381D0_008381D0 { int bits; int stride; int w, h, f4, f5; };
struct Fl_008381D0_008381D0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_008381D0_008381D0 { unsigned a, r, g, b; };
__forceinline void Unpack1555_008381D0_008381D0(ARGB1555_008381D0_008381D0 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned Pack1555_008381D0_008381D0(const ARGB1555_008381D0_008381D0 &p)
{
    return (p.a & 0xffff8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000;
}
__forceinline unsigned Blend1555_008381D0_008381D0(unsigned d, unsigned s, unsigned a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}

__forceinline unsigned Expand_008381D0_008381D0(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$008381D0")
extern "C" void __cdecl FUN_008381D0_008381D0(unsigned *spans, int count, SpanSurface_008381D0_008381D0 dst, SpanSurface_008381D0_008381D0 src,
                                     Fl_008381D0_008381D0 fl)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned short *row = (unsigned short *)(((fl.dv * y + fl.v0) >> 16) * src.stride + src.bits);
        unsigned u = fl.du * x + fl.u0;
        for (int n = b - a; n != 0; --n) {
            unsigned v = row[u >> 16];
            if ((v & 0xffff) != fl.key) {
                unsigned c = MulColor(Expand_008381D0_008381D0(v), fl.col);
                unsigned al = c >> 27;
                ARGB1555_008381D0_008381D0 p;
                Unpack1555_008381D0_008381D0(p, c);
                unsigned pk = Pack1555_008381D0_008381D0(p);
                *d = (unsigned short)Blend1555_008381D0_008381D0(*d, pk, al);
            }
            ++d;
            u += fl.du;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
