// span loop: 16-bit 1555 destination = 24-bit texture (alpha forced to 0xff) * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_0083A830 { int bits; int stride; int w, h, f4, f5; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_0083A830 { unsigned a, r, g, b; };
__forceinline void Unpack1555_0083A830(ARGB1555_0083A830 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned short Pack1555_0083A830(const ARGB1555_0083A830 &p)
{
    return (unsigned short)((p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f));
}

#pragma code_seg(".text$0083A830")
extern "C" void __cdecl FUN_0083A830_0083A830(unsigned *spans, int count, SpanSurface_0083A830 dst, SpanSurface_0083A830 src,
                                     int, int, int, int, int, unsigned color)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned *s = (unsigned *)(src.bits + src.stride * y) + x;
        for (int n = b - a; n != 0; --n) {
            {
                ARGB1555_0083A830 p;
                Unpack1555_0083A830(p, MulColor((*s & 0xffffff) + 0xff000000, color));
                *d = Pack1555_0083A830(p);
            }
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
