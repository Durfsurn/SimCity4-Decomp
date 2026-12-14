struct Surf_0085F630 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085F630 { unsigned uo, vo; int c, d, e; unsigned col, key; };
struct ARGB_0085F630 { unsigned a, r, g, b; };
__forceinline void Unpack4444_0085F630(ARGB_0085F630 &p, unsigned c)
{
    ARGB_0085F630 q;
    q.a = (c >> 8) & 0xf0; q.r = (c >> 4) & 0xf0; q.g = c & 0xf0; q.b = (c << 4) & 0xf0;
    p.a = (q.a >> 4) + q.a; p.r = (q.r >> 4) + q.r; p.g = (q.g >> 4) + q.g; p.b = (q.b >> 4) + q.b;
}
#define PIX unsigned v = *s;
#pragma code_seg(".text$0085F630")
void FUN_0085F630_0085F630(unsigned *r, int n, Surf_0085F630 ds, Surf_0085F630 ss, Fl_0085F630 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            PIX
            if ((v & 0xfff) != fl.key) {
                ARGB_0085F630 p; Unpack4444_0085F630(p, v);
                *d = (unsigned char)p.a;
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
