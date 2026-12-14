struct R32 { virtual void v0(); virtual void AddRef(); };
struct P32 { virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
 virtual void Op24(int*); };
void __cdecl F5811F0(P32*, int*);
struct S32 { R32 *p; char flag; S32 *F48EF20(R32 *q, char b); };
struct A32 {
  int pad[24];
  int f60, f64, f68, f6c, f70; char b74, b75, b76; int f78, f7c, f80;
  void F5BADA0(A32*);
  A32 *F5BAE40(A32 *o);
};
#pragma code_seg(".text$0048EF20")
S32 *S32::F48EF20(R32 *q, char b) { p = 0; if (q) { q->AddRef(); p = q; } flag = b; return this; }
#pragma code_seg()
