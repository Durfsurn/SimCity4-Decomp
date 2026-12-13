// span loop: 16-bit 565 destination blended (alpha = result >> 27) with 8-bit alpha texture (gated) * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_008466F0 { int bits; int stride; int w, h, f4, f5; };

__forceinline unsigned Pack565_008466F0(unsigned c)
{
    return ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend565_008466F0(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}

#pragma code_seg(".text$008466F0")
extern "C" void __cdecl FUN_008466F0_008466F0(unsigned *spans, int count, SpanSurface_008466F0 dst, SpanSurface_008466F0 src,
                                     int, int, int, int, int, unsigned color, int key)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned char *s = (unsigned char *)(src.bits + src.stride * y) + x;
        for (int n = b - a; n != 0; --n) {
            if (key) {
                unsigned c = MulColor((*s << 24) + 0xffffff, color);
                unsigned pk = Pack565_008466F0(c);
                *d = (unsigned short)Blend565_008466F0(*d, pk, c >> 27);
            }
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
