struct G179_Y_0060F980 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual bool A(unsigned char f); virtual bool B(unsigned f); };
struct G179_X_0060F980 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual G179_Y_0060F980* Get(int a, int b, int c, int d); };
struct G179_M_0060F980 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
  virtual G179_X_0060F980* Sub(); };
extern G179_M_0060F980* DAT_00b43cec;
struct G179_C_0060F980 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual int P(int a, int b); virtual int Q(int a, int b);
  void F510(int a, int b, G179_Y_0060F980* y);
  void F2D0(G179_Y_0060F980* y, int a, int b, int c, int d);
  void Run(int a, int b);
};
#pragma code_seg(".text$0060F980")
void G179_C_0060F980::Run(int a, int b)
{
  G179_Y_0060F980* y = DAT_00b43cec->Sub()->Get(a, b, 0x1f4f, 1);
  if (y) {
    if (!y->B(0x80200000)) {
      F510(a, b, y);
      if (!y->A(0x40)) {
        { int q = Q(a, b); int p = P(a, b); F2D0(y, a, b, p, q); }
      }
    }
  }
}
#pragma code_seg()
