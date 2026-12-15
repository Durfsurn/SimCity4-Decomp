#include "sc4_mmx.h"
struct SpanSurface_008534C0 { int bits; int stride; int w, h, f4, f5; };
struct ARGB_008534C0 { unsigned a, r, g, b; };
// Pack sums into the r field and masks a in place before adding it last: keeps cl's add order r+g+b+a.
__forceinline void Unpack4444_008534C0(ARGB_008534C0 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned short Pack4444_008534C0(ARGB_008534C0 &p) { p.r = (p.r & 0xf00) + (p.g & 0xf0); p.r += p.b & 0xf; p.a &= 0xf000; p.r += p.a; return (unsigned short)p.r; }
#pragma code_seg(".text$008534C0")
extern "C" void __cdecl FUN_008534C0_008534C0(unsigned *spans, int count, SpanSurface_008534C0 dst, SpanSurface_008534C0 src,
                                     int, int, int, int, int, unsigned color)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned char *s = (unsigned char *)(src.bits + src.stride * y) + x;
        for (int n = b - a; n != 0; --n) {
            unsigned v = MulColor((*s << 24) + 0xffffff, color);
            ARGB_008534C0 p;
            Unpack4444_008534C0(p, v);
            *d = Pack4444_008534C0(p);
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
