struct G88S_004ADB50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void PutU16(unsigned short v); virtual void vfn_0x20(); virtual void PutU32(unsigned v); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
  virtual bool Fail(); };
struct G88X_004ADB50 {
  char pad_0xad[0x30]; unsigned a; unsigned b;
  bool WriteBase_005E8CD0(G88S_004ADB50 *s);
  bool Write(G88S_004ADB50 *s);
};
#pragma code_seg(".text$004ADB50")
bool G88X_004ADB50::Write(G88S_004ADB50 *s)
{
    s->PutU16(1);
    if (WriteBase_005E8CD0(s)) {
        s->PutU32(a);
        s->PutU32(b);
    }
    return !s->Fail();
}
#pragma code_seg()
