struct G80P_007E3BE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
  virtual int Get(); };
struct G80X_007E3BE0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void Parse(void *a, int v);
  void Do(void *a, G80P_007E3BE0 *p); };
#pragma code_seg(".text$007E3BE0")
void G80X_007E3BE0::Do(void *a, G80P_007E3BE0 *p)
{
    Parse(a, p->Get());
}
#pragma code_seg()
