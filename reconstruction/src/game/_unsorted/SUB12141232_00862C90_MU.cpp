struct Surf_00862C90 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00862C90 { int a, b, c, d, e; unsigned col, key; };
struct ARGB_00862C90 { unsigned a, r, g, b; };
__forceinline void Unpack_00862C90(ARGB_00862C90 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }
#pragma code_seg(".text$00862C90")
void FUN_00862C90_00862C90(unsigned *r, int n, Surf_00862C90 ds, Surf_00862C90 ss, Fl_00862C90 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int k = b - a; k != 0; --k) {
            if ((*s & 0xffffff) != fl.key) {
                ARGB_00862C90 p; Unpack_00862C90(p, *s);
                *d = (unsigned char)p.a;
            }
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
