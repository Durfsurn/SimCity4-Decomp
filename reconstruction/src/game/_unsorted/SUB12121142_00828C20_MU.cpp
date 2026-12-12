typedef unsigned short u16_00828C20;
struct SS_00828C20_00828C20 { int a; unsigned *p; int pitch; };
struct RGB_00828C20_00828C20 { unsigned r, g, b; };
inline unsigned Conv_00828C20_00828C20(unsigned c) { RGB_00828C20_00828C20 p; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
#pragma code_seg(".text$00828C20")
void FUN_00828C20_00828C20(int w, int h, u16_00828C20 *dst, int dp, int a5, int a6, int a7, SS_00828C20_00828C20 s0)
{
  unsigned *srow = s0.p;
  do {
    u16_00828C20 *d = dst; unsigned *s = srow; int n = w;
    do {
      *d = (u16_00828C20)Conv_00828C20_00828C20(*s);
      d++; s++;
    } while (--n);
    dst = (u16_00828C20 *)((char *)dst + dp);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
