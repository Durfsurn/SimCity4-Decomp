struct G190_Y_004E3F00;
struct G190_X_004E3F00;
struct G190_Y_004E3F00 {
  virtual void vfn_0x0();
  virtual void vfn_0x4();
  virtual void vfn_0x8();
  virtual void vfn_0xc();
  virtual void vfn_0x10();
  virtual void vfn_0x14();
  virtual void vfn_0x18();
  virtual void vfn_0x1c();
  virtual void vfn_0x20();
  virtual void vfn_0x24();
  virtual void vfn_0x28();
  virtual void vfn_0x2c();
  virtual void vfn_0x30();
  virtual void vfn_0x34();
  virtual void vfn_0x38();
  virtual void vfn_0x3c();
  virtual void vfn_0x40();
  virtual void vfn_0x44();
  virtual void vfn_0x48();
  virtual void vfn_0x4c();
  virtual void vfn_0x50();
  virtual void vfn_0x54();
  virtual bool Y(int);
};
struct G190_X_004E3F00 {
  virtual void vfn_0x0();
  virtual void vfn_0x4();
  virtual void vfn_0x8();
  virtual G190_Y_004E3F00* vfn_0xc();
};
struct G190_O_004E3F00 {
  virtual void vfn_0x0();
  virtual void vfn_0x4();
  virtual void vfn_0x8();
  virtual void vfn_0xc();
  virtual void vfn_0x10();
  virtual void vfn_0x14();
  virtual void vfn_0x18();
  virtual void vfn_0x1c();
  virtual void vfn_0x20();
  virtual void vfn_0x24();
  virtual void vfn_0x28();
  virtual void vfn_0x2c();
  virtual void vfn_0x30();
  virtual void vfn_0x34();
  virtual void vfn_0x38();
  virtual void vfn_0x3c();
  virtual void vfn_0x40();
  virtual void vfn_0x44();
  virtual void vfn_0x48();
  virtual void vfn_0x4c();
  virtual void vfn_0x50();
  virtual void vfn_0x54();
  virtual void vfn_0x58();
  virtual void vfn_0x5c();
  virtual void vfn_0x60();
  virtual void vfn_0x64();
  virtual void vfn_0x68();
  virtual void vfn_0x6c();
  virtual void vfn_0x70();
  virtual void vfn_0x74();
  virtual void vfn_0x78();
  virtual void vfn_0x7c();
  virtual void vfn_0x80();
  virtual void vfn_0x84();
  virtual void vfn_0x88();
  virtual void vfn_0x8c();
  virtual void vfn_0x90();
  virtual void vfn_0x94();
  virtual void vfn_0x98();
  virtual void vfn_0x9c();
  virtual void vfn_0xa0();
  virtual void vfn_0xa4();
  virtual void vfn_0xa8();
  virtual void vfn_0xac();
  virtual void vfn_0xb0();
  virtual void vfn_0xb4();
  virtual void vfn_0xb8();
  virtual void vfn_0xbc();
  virtual G190_X_004E3F00* vfn_0xc0();
};
struct G190_M_004E3F00 {
  virtual void vfn_0x0();
  virtual void vfn_0x4();
  virtual void vfn_0x8();
  virtual void vfn_0xc();
  virtual void vfn_0x10();
  virtual void vfn_0x14();
  virtual G190_O_004E3F00* Find(int,int,int);
};
extern G190_M_004E3F00* DAT_00b43d08;
struct G190_S_004E3F00 {
  int f0, a, b; char val;
  char F(int x, int y);
};
#pragma code_seg(".text$004E3F00")
char G190_S_004E3F00::F(int x, int y)
{
  if (x == a && y == b) return val;
  G190_O_004E3F00* o = DAT_00b43d08->Find(x, y, 0);
  if (o) {
    G190_X_004E3F00* p = o->vfn_0xc0();
    if (p) {
      G190_Y_004E3F00* q = p->vfn_0xc();
      if (q->Y(0x1702)) {
        a = x; b = y; val = 1;
        return 1;
      }
    }
  }
  a = x; b = y; val = 0;
  return 0;
}
#pragma code_seg()
