struct G99P_Stream_00653040 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void GetU16(unsigned short *p); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool Err(); };
struct G99Q_00653040 { char pad_0xad[0x258]; bool flag; bool Inner(G99P_Stream_00653040 *s); bool Read(G99P_Stream_00653040 *s); };
#pragma code_seg(".text$00653040")
bool G99Q_00653040::Read(G99P_Stream_00653040 *s) {
  unsigned short ver;
  s->GetU16(&ver);
  if (ver != 2) return false;
  if (Inner(s)) flag = true;
  return !s->Err();
}
#pragma code_seg()
