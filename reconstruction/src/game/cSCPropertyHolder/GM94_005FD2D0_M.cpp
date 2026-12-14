struct G94B_005FD2D0;
struct G94A_005FD2D0;
struct G94B_005FD2D0 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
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
  virtual bool vfn_0x58(unsigned);
  virtual void vfn_0x5c();
  virtual void vfn_0x60();
  virtual bool vfn_0x64(unsigned);
  virtual void vfn_0x68();
  virtual void vfn_0x6c();
  virtual void vfn_0x70();
  virtual void vfn_0x74();
  virtual void vfn_0x78();
  virtual void vfn_0x7c();
  virtual void vfn_0x80();
  virtual void vfn_0x84();
  virtual bool vfn_0x88(unsigned);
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
  virtual void vfn_0xc0();
  virtual void vfn_0xc4();
  virtual void vfn_0xc8();
  virtual void vfn_0xcc();
  virtual void vfn_0xd0();
  virtual void vfn_0xd4();
  virtual void vfn_0xd8();
  virtual bool vfn_0xdc(unsigned);
  virtual void vfn_0xe0();
  virtual void vfn_0xe4();
  virtual void vfn_0xe8();
  virtual void vfn_0xec();
  virtual bool vfn_0xf0(unsigned,unsigned);
};
struct G94M_005FD2D0 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual G94B_005FD2D0* m5();
};
struct G94A_005FD2D0 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void vfn_0x14();
  virtual void vfn_0x18();
  virtual void vfn_0x1c();
  virtual void vfn_0x20();
  virtual G94M_005FD2D0* m9(unsigned);
};

struct G94H_005FD2D0 : G94A_005FD2D0 { bool F2D0(unsigned a, unsigned b, unsigned c); };
#pragma code_seg(".text$005FD2D0")
bool G94H_005FD2D0::F2D0(unsigned a, unsigned b, unsigned c)
{
    G94M_005FD2D0 *p = m9(a);
    if (p) return p->m5()->vfn_0xf0(b, c);
    return false;
}
#pragma code_seg()
