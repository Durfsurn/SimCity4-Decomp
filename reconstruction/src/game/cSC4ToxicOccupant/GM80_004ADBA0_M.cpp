struct G80S_004ADBA0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void GetU16(short *p); virtual void vfn_0x20(); virtual void GetU32(unsigned *p); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
  virtual bool Fail(); };
struct G80X_004ADBA0 {
  char pad_0xad[0x30]; unsigned a; unsigned b;
  bool ReadBase_005E8D60(G80S_004ADBA0 *s);
  bool Read(G80S_004ADBA0 *s);
};
#pragma code_seg(".text$004ADBA0")
bool G80X_004ADBA0::Read(G80S_004ADBA0 *s)
{
    short ver;
    s->GetU16(&ver);
    if (ver != 1) return false;
    if (ReadBase_005E8D60(s)) {
        s->GetU32(&a);
        s->GetU32(&b);
    }
    return !s->Fail();
}
#pragma code_seg()
