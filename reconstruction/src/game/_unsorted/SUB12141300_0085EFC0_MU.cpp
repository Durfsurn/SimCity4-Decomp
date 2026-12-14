struct Surf_0085EFC0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085EFC0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
struct ARGB_0085EFC0 { unsigned a, r, g, b; };
__forceinline void Unpack4444_0085EFC0(ARGB_0085EFC0 &p, unsigned c)
{
    ARGB_0085EFC0 q;
    q.a = (c >> 8) & 0xf0; q.r = (c >> 4) & 0xf0; q.g = c & 0xf0; q.b = (c << 4) & 0xf0;
    p.a = (q.a >> 4) + q.a; p.r = (q.r >> 4) + q.r; p.g = (q.g >> 4) + q.g; p.b = (q.b >> 4) + q.b;
}
#pragma code_seg(".text$0085EFC0")
void FUN_0085efc0_0085EFC0(unsigned *r, int n, Surf_0085EFC0 ds, Surf_0085EFC0 ss, Fl_0085EFC0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int c = b - a; c; --c) {
            unsigned v = *s;
            if ((v & 0xfff) != fl.key) {
                ARGB_0085EFC0 p; Unpack4444_0085EFC0(p, v);
                *d = (unsigned char)p.a;
            }
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
