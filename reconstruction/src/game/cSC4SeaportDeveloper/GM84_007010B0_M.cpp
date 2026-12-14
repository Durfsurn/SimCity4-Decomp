struct G84E_Stream_007010B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void ReadU16(unsigned short *v); };
struct G84E_007010B0 { bool Rest_006EAA60(G84E_Stream_007010B0 *s); bool M(G84E_Stream_007010B0 *s); };
#pragma code_seg(".text$007010B0")
bool G84E_007010B0::M(G84E_Stream_007010B0 *s)
{
	unsigned short v;
	s->ReadU16(&v);
	if (v != 2) return false;
	return Rest_006EAA60(s);
}
#pragma code_seg()
