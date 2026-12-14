typedef unsigned short u16;
struct SS { int a; unsigned *p; int pitch; };
struct SD { u16 *p; int pitch; };
struct ARGB { unsigned a, r, g, b; };
struct RGB { unsigned r, g, b; };
inline unsigned Conv(unsigned c) { ARGB p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; unsigned s = (p.r & 0xf00) + (p.g & 0xf0); s += p.b & 0xf; s |= p.a & 0xf000; return s; }
#pragma code_seg(".text$00828E20")
void FUN_00828E20(int w, int h, SD d0, int a5, int a6, int a7, SS s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16 *drow = d0.p;
  unsigned *srow = s0.p;
  do {
    u16 *d = drow; unsigned *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffffff) != key) *d = (u16)Conv(v);
      d++; s++;
    } while (--n);
    drow = (u16 *)((char *)drow + d0.pitch);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00828E20
