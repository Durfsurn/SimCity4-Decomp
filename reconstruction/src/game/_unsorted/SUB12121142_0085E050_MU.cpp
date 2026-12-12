struct ARGB_0085E050_0085E050 { unsigned a, r, g, b; };
inline unsigned Cv_0085E050_0085E050(unsigned c) { ARGB_0085E050_0085E050 p; p.a = c << 24; p.r = 0xff0000; p.g = 0xff00; p.b = 0xff; return (p.a & 0xff000000) + (p.r & 0xff0000) + (p.g & 0xff00) + (p.b & 0xff); }
struct Surf_0085E050 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085E050 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned Blend_8576b0_0085E050(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085E050")
void FUN_0085e050_0085E050(unsigned *r, int n, Surf_0085E050 ds, Surf_0085E050 ss, UV_0085E050 t)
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
            if (t.key) {
                *d = Blend_8576b0_0085E050(*d, Cv_0085E050_0085E050(s[u >> 16]), al);
            }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
