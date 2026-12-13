// span loop: 16-bit 565 destination blended (alpha = result >> 27) with 16-bit 5-6-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_008437A0_008437A0 { int bits; int stride; int w, h, f4, f5; };
struct Fl_008437A0_008437A0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

__forceinline unsigned Pack565_008437A0_008437A0(unsigned c)
{
    return ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend565_008437A0_008437A0(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}

__forceinline unsigned Expand_008437A0_008437A0(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$008437A0")
extern "C" void __cdecl FUN_008437A0_008437A0(unsigned *spans, int count, SpanSurface_008437A0_008437A0 dst, SpanSurface_008437A0_008437A0 src,
                                     Fl_008437A0_008437A0 fl)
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
                unsigned c = MulColor(Expand_008437A0_008437A0(v), fl.col);
                unsigned al = c >> 27;
                unsigned pk = Pack565_008437A0_008437A0(c);
                *d = (unsigned short)Blend565_008437A0_008437A0(*d, pk, al);
            }
            ++d;
            u += fl.du;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
