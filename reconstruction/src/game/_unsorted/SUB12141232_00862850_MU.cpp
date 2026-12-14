struct Surf_00862850 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00862850 { unsigned u0, v0, du, dv; };
struct ARGB_00862850 { unsigned a, r, g, b; };
__forceinline void Unpack_00862850(ARGB_00862850 &p, unsigned c) { p.a = c >> 24; p.r = (c >> 16) & 0xff; p.g = (c >> 8) & 0xff; p.b = c & 0xff; }
#pragma code_seg(".text$00862850")
void FUN_00862850_00862850(unsigned *r, int n, Surf_00862850 ds, Surf_00862850 ss, UV_00862850 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            ARGB_00862850 p; Unpack_00862850(p, s[u >> 16]);
            *d++ = p.a;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
