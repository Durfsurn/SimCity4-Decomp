struct Surf_00864940 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00864940 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00864940")
void FUN_00864940_00864940(unsigned *r, int n, Surf_00864940 ds, Surf_00864940 ss, Fl_00864940 fl)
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
        unsigned char *row = (unsigned char *)(v * ss.pitch + ss.p);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            if (fl.key) *d = 0xff;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
