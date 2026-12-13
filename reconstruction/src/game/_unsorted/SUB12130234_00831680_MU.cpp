// span loop: 16-bit 1555 destination = 16-bit 4-4-4-4 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_00831680 { int bits; int stride; int w, h, f4, f5; };

// 8888 -> 1555 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB1555_00831680 { unsigned a, r, g, b; };
__forceinline void Unpack1555_00831680(ARGB1555_00831680 &p, unsigned c)
{
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
}
__forceinline unsigned short Pack1555_00831680(const ARGB1555_00831680 &p)
{
    return (unsigned short)((p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f));
}

__forceinline unsigned Expand_00831680(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00831680")
extern "C" void __cdecl FUN_00831680_00831680(unsigned *spans, int count, SpanSurface_00831680 dst, SpanSurface_00831680 src,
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
                ARGB1555_00831680 p;
                Unpack1555_00831680(p, MulColor(Expand_00831680(*s), color));
                *d = Pack1555_00831680(p);
            }
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
