// span loop: 16-bit 565 destination blended (alpha = result >> 27) with 16-bit 1-5-5-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_00840610_00840610 { int bits; int stride; int w, h, f4, f5; };
struct Fl_00840610_00840610 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

__forceinline unsigned Pack565_00840610_00840610(unsigned c)
{
    return ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend565_00840610_00840610(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}

__forceinline unsigned Expand_00840610_00840610(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00840610")
extern "C" void __cdecl FUN_00840610_00840610(unsigned *spans, int count, SpanSurface_00840610_00840610 dst, SpanSurface_00840610_00840610 src,
                                     Fl_00840610_00840610 fl)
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
                unsigned c = MulColor(Expand_00840610_00840610(row[u >> 16]), fl.col);
                unsigned al = c >> 27;
                unsigned pk = Pack565_00840610_00840610(c);
                *d = (unsigned short)Blend565_00840610_00840610(*d, pk, al);
            }
            ++d;
            u += fl.du;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
