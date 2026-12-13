// span loop: 16-bit 1555 destination blended (alpha = result >> 27) with 8-bit alpha texture (gated) * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_0083D2E0 { int bits; int stride; int w, h, f4, f5; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_0083D2E0 { unsigned a, r, g, b; };
__forceinline void Unpack1555_0083D2E0(ARGB1555_0083D2E0 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned Pack1555_0083D2E0(const ARGB1555_0083D2E0 &p)
{
    return (p.a & 0xffff8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000;
}
__forceinline unsigned Blend1555_0083D2E0(unsigned d, unsigned s, unsigned a)
{
    return ((((s & 0x3e0) - (d & 0x3e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
            (((s & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + (d & 0xfffffc1f) * 0x20 & 0xf83e0)) >> 5 | 0x8000;
}

#pragma code_seg(".text$0083D2E0")
extern "C" void __cdecl FUN_0083D2E0_0083D2E0(unsigned *spans, int count, SpanSurface_0083D2E0 dst, SpanSurface_0083D2E0 src,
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
                ARGB1555_0083D2E0 p;
                Unpack1555_0083D2E0(p, c);
                unsigned pk = Pack1555_0083D2E0(p);
                *d = (unsigned short)Blend1555_0083D2E0(*d, pk, c >> 27);
            }
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
