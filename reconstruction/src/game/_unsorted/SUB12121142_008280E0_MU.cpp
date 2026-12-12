typedef unsigned short u16_008280E0;
struct SS_008280E0_008280E0 { int a; unsigned *p; int pitch; };
struct RGB_008280E0_008280E0 { unsigned r, g, b; };
inline unsigned Conv_008280E0_008280E0(unsigned c) { RGB_008280E0_008280E0 p; p.r = (c >> 8) & 0xf800; p.g = (c >> 5) & 0x7e0; p.b = (c >> 3) & 0x1f; return (p.r & 0xf800) + (p.g & 0x7e0) + (p.b & 0x1f) | 0xffff0000; }
#pragma code_seg(".text$008280E0")
struct SD_008280E0 { u16_008280E0 *p; int pitch; };
void FUN_008280E0_008280E0(int w, int h, SD_008280E0 d0, int a5, int a6, int a7, SS_008280E0_008280E0 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16_008280E0 *drow = d0.p;
  unsigned *srow = s0.p;
  do {
    u16_008280E0 *d = drow; unsigned *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffffff) != key) *d = (u16_008280E0)Conv_008280E0_008280E0(v);
      d++; s++;
    } while (--n);
    drow = (u16_008280E0 *)((char *)drow + d0.pitch);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
