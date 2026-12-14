struct G162St_005E8CD0 {
  virtual void vfn_0x0();
  virtual void vfn_0x4();
  virtual void vfn_0x8();
  virtual void vfn_0xc();
  virtual void vfn_0x10();
  virtual void W8(unsigned char v);
  virtual void vfn_0x18();
  virtual void W16(unsigned short v);
  virtual void vfn_0x20();
  virtual void W32(unsigned v);
  virtual void vfn_0x28();
  virtual void vfn_0x2c();
  virtual void vfn_0x30();
  virtual void vfn_0x34();
  virtual void vfn_0x38();
  virtual void vfn_0x3c();
  virtual void vfn_0x40();
  virtual void vfn_0x44();
  virtual bool Err();
};
struct G162P_005E8CD0 {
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
  virtual unsigned char Kind();
};
struct G162H_005E8CD0 { bool Write_005fe070(G162St_005E8CD0 *s); };
struct G162O_005E8CD0 {
  G162H_005E8CD0 holder_pad; char pad_0x1[0x20-1]; unsigned f20; unsigned char f24[4]; unsigned short f28; char pad2; unsigned char f2b;
  bool Write(G162St_005E8CD0 *s);
};
#pragma code_seg(".text$005E8CD0")
bool G162O_005E8CD0::Write(G162St_005E8CD0 *s)
{
    s->W16(4);
    s->W16(f28);
    unsigned char k = ((G162P_005E8CD0 *)((char *)this - 4))->Kind();
    s->W8(k);
    s->W8(f2b & ~0x22);
    s->W32(f20);
    for (int i = 0; i < 4; i++) s->W8(f24[i]);
    ((G162H_005E8CD0 *)((char *)this + 4))->Write_005fe070(s);
    return !s->Err();
}
#pragma code_seg()
