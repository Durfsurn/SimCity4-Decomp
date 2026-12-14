struct Surf_008630B0 { int p; int pitch; unsigned w, h; int e, f; };
struct ARGB_008630B0 { unsigned a, r, g, b; };
__forceinline void Unpack_008630B0(ARGB_008630B0 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }
struct Fl_008630B0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$008630B0")
void FUN_008630B0_008630B0(unsigned *r, int n, Surf_008630B0 ds, Surf_008630B0 ss, Fl_008630B0 fl)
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
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned v = *s;
            if ((v & 0xffffff) != fl.key) { ARGB_008630B0 p; Unpack_008630B0(p, v); *d = (unsigned char)p.a; }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
