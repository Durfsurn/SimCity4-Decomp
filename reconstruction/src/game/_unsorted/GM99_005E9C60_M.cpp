struct G99N_Stream_005E9C60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void GetU16(unsigned short *p); virtual void vfn_0x20(); virtual void GetBuf(void *p); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool Err(); };
struct G99O_005E9C60 { int vp; int pad; char data[4]; bool Read(G99N_Stream_005E9C60 *s); };
#pragma code_seg(".text$005E9C60")
bool G99O_005E9C60::Read(G99N_Stream_005E9C60 *s) {
  unsigned short ver;
  s->GetU16(&ver);
  if (ver != 1) return false;
  s->GetBuf(data - 0);
  return !s->Err();
}
#pragma code_seg()
