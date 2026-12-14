#include <string.h>
struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Fl { unsigned uo, vo; int c, d, e; unsigned col, key; };
#define BODY unsigned c = b - a; while (c) { memset(d, 0xff, c); do { if (++u >= ss.w) u = 0; } while (--c); }
#pragma code_seg(".text$00861BB0")
void FUN_00861bb0(unsigned *r, int n, Surf ds, Surf ss, Fl fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        r += 2;
        BODY
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00861BB0
