struct Surf_00862E70 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00862E70 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
struct ARGB_00862E70 { unsigned a, r, g, b; };
__forceinline void Unpack_00862E70(ARGB_00862E70 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }
#pragma code_seg(".text$00862E70")
void FUN_00862E70_00862E70(unsigned *r, int n, Surf_00862E70 ds, Surf_00862E70 ss, UV_00862E70 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int i = b - a; i; --i) {
            unsigned v = s[u >> 16];
            if ((v & 0xffffff) != t.key) { ARGB_00862E70 p; Unpack_00862E70(p, v); *d = (unsigned char)p.a; }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
