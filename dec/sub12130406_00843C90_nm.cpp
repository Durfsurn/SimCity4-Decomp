// span loop: 16-bit 565 destination blended (alpha = result >> 27) with 16-bit 5-6-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_00843C90 { int bits; int stride; unsigned w, h; int f4, f5; };
struct Fl_00843C90 { unsigned u0, v0; int du, dv, e; unsigned col, key; };

__forceinline unsigned Pack565_00843C90(unsigned c)
{
    return ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend565_00843C90(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}

__forceinline unsigned Expand_00843C90(unsigned v) { unsigned g = (v & 0x7e0) << 5; unsigned t = ((g + (g >> 6)) & 0xff00) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8); return t + ((t >> 5) & 0x70007); }

#pragma code_seg(".text$00843C90")
extern "C" void __cdecl FUN_00843C90(unsigned *spans, int count, SpanSurface_00843C90 dst, SpanSurface_00843C90 src,
                                     Fl_00843C90 fl)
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
            unsigned v = *s;
            if ((v & 0xffff) != fl.key) {
                unsigned c = MulColor(Expand_00843C90(v), fl.col);
                unsigned pk = Pack565_00843C90(c);
                *d = (unsigned short)Blend565_00843C90(*d, pk, c >> 27);
            }
            ++d; ++s;
            if (++u >= src.w) { u = 0; s = row; }
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00843C90
