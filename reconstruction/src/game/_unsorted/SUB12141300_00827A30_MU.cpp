typedef unsigned short u16_00827A30;
struct SS_00827A30 { int a; u16_00827A30 *p; int pitch; };
struct ARGB_00827A30 { unsigned a, r, g, b; };
inline unsigned Conv_00827A30(unsigned c) { ARGB_00827A30 p; p.a = 0xff; p.r = (c >> 1) & 0x7c00; p.g = (c >> 1) & 0x3e0; p.b = c; unsigned s = (p.r & 0xfc00) + (p.g & 0x3e0); s += p.b & 0x1f; if (p.a) s |= 0x8000; return s; }
#pragma code_seg(".text$00827A30")
void FUN_00827A30_00827A30(int w, int h, u16_00827A30 *dst, int dp, int a5, int a6, int a7, SS_00827A30 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16_00827A30 *srow = s0.p;
  do {
    u16_00827A30 *d = dst; u16_00827A30 *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffff) != key) *d = (u16_00827A30)Conv_00827A30(v);
      d++; s++;
    } while (--n);
    dst = (u16_00827A30 *)((char *)dst + dp);
    srow = (u16_00827A30 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
