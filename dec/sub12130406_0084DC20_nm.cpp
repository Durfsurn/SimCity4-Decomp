// span loop: 16-bit 4444 destination = 16-bit 5-6-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface { int bits; int stride; int w, h, f4, f5; };

// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB4444 { unsigned a, r, g, b; };
__forceinline void Unpack4444(ARGB4444 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned short Pack4444(const ARGB4444 &p)
{
    return (unsigned short)((p.a & 0xf000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf));
}

__forceinline unsigned Expand(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$0084DC20")
extern "C" void __cdecl FUN_0084DC20(unsigned *spans, int count, SpanSurface dst, SpanSurface src,
                                     int, int, int, int, int, unsigned color)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned short *s = (unsigned short *)(src.bits + src.stride * y) + x;
        for (int n = b - a; n != 0; --n) {
            {
                ARGB4444 p;
                Unpack4444(p, MulColor(Expand(*s), color));
                *d = Pack4444(p);
            }
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// was: 0084DC20
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: previous best packs to 1555 (a>>16&0x8000 ...); the original packs to 4444
// improves: 0084DC20
