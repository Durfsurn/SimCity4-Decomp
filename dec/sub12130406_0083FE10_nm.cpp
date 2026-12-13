// span loop: 16-bit 565 destination blended (alpha = result >> 27) with 16-bit 4-4-4-4 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_0083FE10 { int bits; int stride; unsigned w, h; int f4, f5; };
struct Fl_0083FE10 { unsigned u0, v0; int du, dv, e; unsigned col, key; };

__forceinline unsigned Pack565_0083FE10(unsigned c)
{
    return ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend565_0083FE10(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}

__forceinline unsigned Expand_0083FE10(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$0083FE10")
extern "C" void __cdecl FUN_0083FE10(unsigned *spans, int count, SpanSurface_0083FE10 dst, SpanSurface_0083FE10 src,
                                     Fl_0083FE10 fl)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned u = (x + fl.u0) % src.w;
        unsigned vv = (y + fl.v0) % src.h;
        unsigned short *row = (unsigned short *)(vv * src.stride + src.bits);
        unsigned short *s = row + u;
        for (int n = b - a; n != 0; --n) {
            if ((*s & 0xfff) != fl.key) {
                unsigned c = MulColor(Expand_0083FE10(*s), fl.col);
                unsigned pk = Pack565_0083FE10(c);
                *d = (unsigned short)Blend565_0083FE10(*d, pk, c >> 27);
            }
            ++d; ++s;
            if (++u >= src.w) { u = 0; s = row; }
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0083FE10
