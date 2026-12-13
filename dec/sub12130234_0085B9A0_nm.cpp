#include "sc4_mmx.h"
struct SpanSurface { int bits; int stride; int w, h, f4, f5; };
#define SPAN_ARGS unsigned *spans, int count, SpanSurface dst, SpanSurface src, int, int, int, int, int, unsigned color, unsigned key
#pragma code_seg(".text$0085B9A0")
extern "C" void __cdecl FUN_0085B9A0(SPAN_ARGS)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned *d = (unsigned *)(dst.bits + dst.stride * y) + x;
        unsigned *s = (unsigned *)(src.bits + src.stride * y) + x;
        for (int n = b - a; n != 0; --n) {
            unsigned t = *s;
            if ((t & 0xffffff) != key)
                *d = MulColor(t, color);
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0085B9A0
