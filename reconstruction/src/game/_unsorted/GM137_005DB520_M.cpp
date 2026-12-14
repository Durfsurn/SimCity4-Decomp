struct G137S_005DB520 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
	virtual void Read(void* p);
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void Size(unsigned* n);
};
struct G137Str_005DB520 {
	char* p;
	void Resize_004610A0(unsigned n, char* fill);
};
#pragma code_seg(".text$005DB520")
G137S_005DB520* G137Rd_005DB520(G137S_005DB520* s, G137Str_005DB520* str)
{
	unsigned n;
	s->Size(&n);
	if (n < 1000000) {
		char c = 0;
		str->Resize_004610A0(n, &c);
		for (unsigned i = 0; i < n; i++) {
			s->Read(&c);
			str->p[i] = c;
		}
	}
	return s;
}
#pragma code_seg()
