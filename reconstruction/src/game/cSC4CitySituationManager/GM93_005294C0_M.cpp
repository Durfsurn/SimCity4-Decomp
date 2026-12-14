struct G93Ref_005294C0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G93Sub_005294C0 { void F526050(); };
struct G93Sit_005294C0 {
  char pad_0xad[0x9f4]; G93Ref_005294C0 *p9f4; char pad_0x9f8[0xa48-0x9f8]; int a48; char pad_0xa4c[0xa5c-0xa4c]; int a5c; char pad_0xa60[0xa64-0xa60]; char a64; char pad_u1[3];
  G93Sub_005294C0 s; char pad_0xa69[0xa98-0xa69]; char a98; char pad_0xa99[0xaf8-0xa99]; G93Ref_005294C0 *paf8;
  void F527800(); void F525070(int a); void F528580(int a); void F525800(int a); void F524D80(unsigned id, G93Ref_005294C0 *p, int z);
  void Clear();
  static void Rl(G93Ref_005294C0 *&r) { G93Ref_005294C0 *p = r; if (r != 0) { r = 0; p->Release(); } }
};
#pragma code_seg(".text$005294C0")
void G93Sit_005294C0::Clear()
{
  if (p9f4 != 0) {
    F527800();
    F525070(0);
    F528580(0);
    s.F526050();
    a48 = 4;
    a5c = 0;
    F525800(0);
    F524D80(0xabbbca64, p9f4, 0);
    a98 = 0;
    Rl(p9f4);
    a64 = 0;
    Rl(paf8);
  }
}
#pragma code_seg()
