struct Surf_0085BBB0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085BBB0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned Blend_8576b0_0085BBB0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085BBB0")
void FUN_0085bbb0_0085BBB0(unsigned *r, int n, Surf_0085BBB0 ds, Surf_0085BBB0 ss, UV_0085BBB0 t)
{
    unsigned al = t.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        r += 2;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            if ((w & 0xffffff) != t.key)
                *d = Blend_8576b0_0085BBB0(*d, w, al);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
