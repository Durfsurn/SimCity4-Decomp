typedef unsigned short u16_008288E0;
struct SS_008288E0_008288E0 { int a; u16_008288E0 *p; int pitch; };
struct RGB_008288E0_008288E0 { unsigned r, g, b; };
inline unsigned Conv_008288E0_008288E0(unsigned c) { RGB_008288E0_008288E0 p; p.r = (c >> 4) & 0xf00; p.g = (c >> 3) & 0xf0; p.b = (c >> 1) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
#pragma code_seg(".text$008288E0")
void FUN_008288E0_008288E0(int w, int h, u16_008288E0 *dst, int dp, int a5, int a6, int a7, SS_008288E0_008288E0 s0)
{
  u16_008288E0 *srow = s0.p;
  do {
    u16_008288E0 *d = dst; u16_008288E0 *s = srow; int n = w;
    do {
      *d = (u16_008288E0)Conv_008288E0_008288E0(*s);
      d++; s++;
    } while (--n);
    dst = (u16_008288E0 *)((char *)dst + dp);
    srow = (u16_008288E0 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
