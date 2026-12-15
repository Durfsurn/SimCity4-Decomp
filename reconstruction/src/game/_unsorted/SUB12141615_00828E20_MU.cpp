typedef unsigned short u16_00828E20;
struct SrcSurf_00828E20 { int a; unsigned *p; int pitch; };
struct DstSurf_00828E20 { u16_00828E20 *p; int pitch; };

// A8R8G8B8 pixel split into its channels already shifted to A4R4G4B4 positions.
struct ARGB4444_00828E20 {
  unsigned a, r, g, b;
  ARGB4444_00828E20(unsigned c) { a = (c >> 16) & 0xf000; r = (c >> 12) & 0xf00; g = (c >> 8) & 0xf0; b = (c >> 4) & 0xf; }
};

inline unsigned To4444_00828E20(unsigned c)
{
  ARGB4444_00828E20 p(c);
  p.r = (p.r & 0xf00) + (p.g & 0xf0);
  p.r += p.b & 0xf;
  p.a &= 0xf000;
  p.r += p.a;
  return p.r;
}

#pragma code_seg(".text$00828E20")
void FUN_00828E20_00828E20(int w, int h, DstSurf_00828E20 dst, int a5, int a6, int a7, SrcSurf_00828E20 src, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16_00828E20 *drow = dst.p;
  unsigned *srow = src.p;
  do {
    u16_00828E20 *d = drow; unsigned *s = srow; int n = w;
    do {
      unsigned c = *s;
      if ((c & 0xffffff) != key) *d = (u16_00828E20)To4444_00828E20(c);
      d++; s++;
    } while (--n);
    drow = (u16_00828E20 *)((char *)drow + dst.pitch);
    srow = (unsigned *)((char *)srow + src.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
