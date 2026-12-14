struct G106S_00648840 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetUint16(short* p);
	virtual void vfn_0x20();
	virtual void GetUint32(int* p);
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool Err();
};
struct G106P_00648840 {
	char pad_0xad[0x258];
	char flag;
	char pad_0x259[0x268 - 0x259];
	int val;
	bool Read2_0065E510(G106S_00648840* s);
	bool Read(G106S_00648840* s);
};
#pragma code_seg(".text$00648840")
bool G106P_00648840::Read(G106S_00648840* s)
{
	short w;
	s->GetUint16(&w);
	if (w != 3) return false;
	if (Read2_0065E510(s)) {
		int t;
		s->GetUint32(&t);
		val = t;
		flag = 1;
	}
	return !s->Err();
}
#pragma code_seg()
