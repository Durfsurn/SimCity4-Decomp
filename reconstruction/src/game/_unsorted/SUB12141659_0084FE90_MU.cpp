struct Surf_0084FE90_0084FE90 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084FE90_0084FE90 { unsigned u0; unsigned v0; unsigned du; unsigned dv; int k; unsigned alpha; };
// 4444 blend of the converted source into the destination pixel, 4-bit alpha
inline unsigned Blend4444_0084FE90_0084FE90(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does).
// g is masked in place and added last: this keeps cl's add order a+r+b, then g.
struct ARGB_0084FE90_0084FE90 { unsigned a, r, g, b; };
inline unsigned Conv_0084FE90_0084FE90(unsigned c)
{
    ARGB_0084FE90_0084FE90 p;
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
    p.r = (p.a & 0xfffff000) + (p.r & 0xf00) + (p.b & 0xf);
    p.g &= 0xf0;
    p.r += p.g;
    return p.r | 0xffff0000;
}
#pragma code_seg(".text$0084FE90")
void __cdecl FUN_0084FE90_0084FE90(unsigned* spans, int n, Surf_0084FE90_0084FE90 dst, Surf_0084FE90_0084FE90 src, Par_0084FE90_0084FE90 p)
{
    int alpha = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* row = (unsigned*)(src.base + ((y * p.dv + p.v0) >> 16) * src.pitch);
        unsigned u = x * p.du + p.u0;
        for (unsigned len = e - s; len; --len) {
            *d = (unsigned short)Blend4444_0084FE90_0084FE90(*d, Conv_0084FE90_0084FE90(row[u >> 16]), alpha);
            d++;
            u += p.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
