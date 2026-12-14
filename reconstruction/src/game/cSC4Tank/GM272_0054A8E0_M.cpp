struct G272S_0054A8E0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void GetU8(unsigned char *p); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void GetU16(unsigned short *p); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
  virtual bool Fail(); };
struct G272X_0054A8E0 {
  char pad_0xad[0x350]; unsigned char a; unsigned char b;
  bool ReadBase_0055BCF0(G272S_0054A8E0 *s);
  bool Read(G272S_0054A8E0 *s);
};
#pragma code_seg(".text$0054A8E0")
bool G272X_0054A8E0::Read(G272S_0054A8E0 *s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver > 2) return false;
    if (ReadBase_0055BCF0(s) && ver >= 2) {
        s->GetU8(&a);
        s->GetU8(&b);
    }
    return !s->Fail();
}
#pragma code_seg()
