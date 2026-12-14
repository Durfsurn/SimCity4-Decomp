void __cdecl gzFree90cf63(void* p);
struct El { virtual void v0();  virtual void vfn_0x4();  virtual void vfn_0x8();  virtual void vfn_0xc();  virtual void vfn_0x10();  virtual void vfn_0x14();  virtual void vfn_0x18();  virtual void vfn_0x1c();  virtual void vfn_0x20();  virtual void vfn_0x24();  virtual void vfn_0x28();  virtual void vfn_0x2c();  virtual void vfn_0x30();  virtual void vfn_0x34();  virtual void vfn_0x38();  virtual void vfn_0x3c();  virtual void vfn_0x40();  virtual void vfn_0x44();  virtual void vfn_0x48();  virtual void vfn_0x4c();  virtual void vfn_0x50();  virtual void vfn_0x54();  virtual void vfn_0x58();  virtual void vfn_0x5c();  virtual void vfn_0x60();  virtual void vfn_0x64();  virtual void vfn_0x68();  virtual void vfn_0x6c();  virtual void vfn_0x70(int a); char pad_0xad[0x10]; };
struct I1 { El* b; El* e; void Dtor(); };
struct Mem { bool Q(unsigned id, void** pp); };
struct I2 { virtual void v0(); virtual void AddRef(); char pad_0xad[0x30]; Mem m; bool QI(unsigned id, void** pp); };
struct I3 { virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
 char m4; char pad_0xad[0x5b]; void* p60; bool Init(); void A(); void B(); void C(); };
extern bool DAT_00b217b8;
#pragma code_seg(".text$005DEB00")
bool I2::QI(unsigned id, void** pp) { if (id == 0xa9e2831d) { AddRef(); *pp = this; return true; } return m.Q(id, pp); }
#pragma code_seg()
