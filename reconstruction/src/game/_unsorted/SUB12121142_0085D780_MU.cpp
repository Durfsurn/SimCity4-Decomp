struct ARGB_0085D780_0085D780 { unsigned a, r, g, b; };
inline unsigned Cv_0085D780_0085D780(unsigned c) { ARGB_0085D780_0085D780 p; p.a = c << 24; p.r = 0xff0000; p.g = 0xff00; p.b = 0xff; return (p.a & 0xff000000) + (p.r & 0xff0000) + (p.g & 0xff00) + (p.b & 0xff); }
struct Surf_0085D780 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085D780 { unsigned u0, v0, du, dv; int e; unsigned col; };
unsigned Blend_8576b0_0085D780(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085D780")
void FUN_0085d780_0085D780(unsigned *r, int n, Surf_0085D780 ds, Surf_0085D780 ss, UV_0085D780 t)
{
    unsigned al = t.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            *d = Blend_8576b0_0085D780(*d, Cv_0085D780_0085D780(s[u >> 16]), al);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
