// span loop: 16-bit 565 destination = 16-bit 5-5-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_00841D40_00841D40 { int bits; int stride; int w, h, f4, f5; };
struct Fl_00841D40_00841D40 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

__forceinline unsigned Pack565_00841D40_00841D40(unsigned c)
{
    return ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend565_00841D40_00841D40(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}

__forceinline unsigned Expand_00841D40_00841D40(unsigned v) { unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8) + 0xff000000; return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00841D40")
extern "C" void __cdecl FUN_00841D40_00841D40(unsigned *spans, int count, SpanSurface_00841D40_00841D40 dst, SpanSurface_00841D40_00841D40 src,
                                     Fl_00841D40_00841D40 fl)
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
            if ((row[u >> 16] & 0x7fff) != fl.key) {
                unsigned c = MulColor(Expand_00841D40_00841D40(row[u >> 16]), fl.col);
                *d = (unsigned short)Pack565_00841D40_00841D40(c);
            }
            ++d;
            u += fl.du;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
