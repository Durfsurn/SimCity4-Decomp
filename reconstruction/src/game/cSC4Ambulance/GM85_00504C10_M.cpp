struct G85S_00504C10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual bool GetUint16(unsigned short *p); };
struct G85_00504C10 {
	bool Read2_0052FAE0(G85S_00504C10 *s);
	bool M(G85S_00504C10 *s);
};
#pragma code_seg(".text$00504C10")
bool G85_00504C10::M(G85S_00504C10 *s)
{
	unsigned short v;
	s->GetUint16(&v);
	if (v != 1) return 0;
	return Read2_0052FAE0(s);
}
#pragma code_seg()
