struct Surf_0085E6A0 { char *base; int pitch; };
struct Grad_0085E6A0 { int r, g, b, a; int dxr, dxg, dxb, dxa; int dyr, dyg, dyb, dya; };
#define BODY unsigned char *d = (unsigned char *)(dst->base + y * dst->pitch) + x; unsigned aa = g->dya * y + g->dxa * x + g->a;
#pragma code_seg(".text$0085E6A0")
void __stdcall FillSpans_0085E6A0(const unsigned *spans, int n, Surf_0085E6A0 *dst, Grad_0085E6A0 *g)
{
    int ia = g->dxa;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        BODY
        for (unsigned len = e - s; len; --len) {
            *d++ = (unsigned char)(aa >> 16);
            aa += ia;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
