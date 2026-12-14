struct Surf_00862A60 { int p; int pitch; unsigned w, h; int e, f; };
struct ARGB_00862A60 { unsigned a, r, g, b; };
__forceinline void Unpack_00862A60(ARGB_00862A60 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }
#pragma code_seg(".text$00862A60")
void FUN_00862A60_00862A60(unsigned *r, int n, Surf_00862A60 ds, Surf_00862A60 ss, unsigned uo, unsigned vo)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + uo) % ss.w;
        unsigned v = (y + vo) % ss.h;
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int c = b - a; c; --c) {
            ARGB_00862A60 p; Unpack_00862A60(p, *s); *d = (unsigned char)p.a;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
