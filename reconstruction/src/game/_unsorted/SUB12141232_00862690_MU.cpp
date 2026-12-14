struct Surf_00862690 { int p; int pitch; unsigned w, h; int e, f; };
struct ARGB_00862690 { unsigned a, r, g, b; };
__forceinline void Unpack_00862690(ARGB_00862690 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }
#pragma code_seg(".text$00862690")
void FUN_00862690_00862690(unsigned *r, int n, Surf_00862690 ds, Surf_00862690 ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p);
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        for (int c = b - a; c; --c) {
            ARGB_00862690 p; Unpack_00862690(p, *s);
            *d++ = p.a;
            ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
