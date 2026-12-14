struct G190_Q_004E2EF0 {
  virtual void vfn_0x0(); virtual void AddRef(); virtual void Release();
  virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
  virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
  virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
  virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
  virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
  virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
  virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
  virtual int Get();
};
struct G190_M_004E2EF0 {
  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
  virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
  virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
  virtual G190_Q_004E2EF0* Find(int);
};
extern G190_M_004E2EF0* DAT_00b43d08;
struct G190_S_004E2EF0 {
  int f0, key; char val;
  char F(int k);
};
#pragma code_seg(".text$004E2EF0")
char G190_S_004E2EF0::F(int k)
{
  if (k == key) return val;
  G190_Q_004E2EF0* q = DAT_00b43d08->Find(k);
  if (q) {
    q->AddRef();
    int r = q->Get();
    if (r == 1) {
      key = k; val = 1;
      q->Release();
      return 1;
    }
  }
  key = k; val = 0;
  if (q) q->Release();
  return 0;
}
#pragma code_seg()
