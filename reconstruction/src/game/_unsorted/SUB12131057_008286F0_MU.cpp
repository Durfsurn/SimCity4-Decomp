typedef unsigned short u16_008286F0;
struct SS_008286F0_008286F0 { int a; unsigned *p; int pitch; };
struct RGB_008286F0_008286F0 { unsigned a, r, g, b; };
inline unsigned Conv_008286F0_008286F0(unsigned c) { RGB_008286F0_008286F0 p; p.a = (c >> 16) & 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; unsigned s = (p.a & 0x8000) + (p.r & 0x7c00); s += (p.g & 0x3e0); s += (p.b & 0x1f); return s | 0xffff0000; }

#pragma code_seg(".text$008286F0")
struct SD_008286F0 { u16_008286F0 *p; int pitch; };
void FUN_008286F0_008286F0(int w, int h, SD_008286F0 d0, int a5, int a6, int a7, SS_008286F0_008286F0 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16_008286F0 *drow = d0.p;
  unsigned *srow = s0.p;
  do {
    u16_008286F0 *d = drow; unsigned *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffffff) != key) *d = (u16_008286F0)Conv_008286F0_008286F0(v);
      d++; s++;
    } while (--n);
    drow = (u16_008286F0 *)((char *)drow + d0.pitch);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora
