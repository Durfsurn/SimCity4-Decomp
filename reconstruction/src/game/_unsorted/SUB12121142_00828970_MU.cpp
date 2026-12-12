typedef unsigned short u16_00828970;
struct SS_00828970_00828970 { int a; u16_00828970 *p; int pitch; };
struct RGB_00828970_00828970 { unsigned r, g, b; };
inline unsigned Conv_00828970_00828970(unsigned c) { RGB_00828970_00828970 p; p.r = (c >> 4) & 0xf00; p.g = (c >> 3) & 0xf0; p.b = (c >> 1) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
#pragma code_seg(".text$00828970")
void FUN_00828970_00828970(int w, int h, u16_00828970 *dst, int dp, int a5, int a6, int a7, SS_00828970_00828970 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16_00828970 *srow = s0.p;
  do {
    u16_00828970 *d = dst; u16_00828970 *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffff) != key) *d = (u16_00828970)Conv_00828970_00828970(v);
      d++; s++;
    } while (--n);
    dst = (u16_00828970 *)((char *)dst + dp);
    srow = (u16_00828970 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
