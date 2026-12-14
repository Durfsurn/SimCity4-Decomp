struct Surf_0085EA30 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085EA30 { unsigned u0, v0, du, dv; };
struct ARGB_0085EA30 { unsigned a, r, g, b; };
__forceinline void U(ARGB_0085EA30 &p, unsigned c) { ARGB_0085EA30 q; q.a = (c >> 8) & 0xf0; q.r = (c >> 4) & 0xf0; q.g = c & 0xf0; q.b = (c << 4) & 0xf0; p.a = (q.a >> 4) + q.a; p.r = (q.r >> 4) + q.r; p.g = (q.g >> 4) + q.g; p.b = (q.b >> 4) + q.b; }
#define BODY ARGB_0085EA30 p; U(p, s[u >> 16]); *d++ = (unsigned char)p.a;
#pragma code_seg(".text$0085EA30")
void FUN_0085ea30_0085EA30(unsigned *r, int n, Surf_0085EA30 ds, Surf_0085EA30 ss, UV_0085EA30 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        int c = b - a;
        if (c) for (int i = c; i; --i) {
            BODY
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
