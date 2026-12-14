struct G99B_00800650 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
  virtual int Create(int a, int b, int c, int d, int e); };
struct G99C_00800650 : G99B_00800650 { int CreateInstance(int a, int b, int c); };
#pragma code_seg(".text$00800650")
int G99C_00800650::CreateInstance(int a, int b, int c) { return Create(a, b, c, 0, 0); }
#pragma code_seg()
