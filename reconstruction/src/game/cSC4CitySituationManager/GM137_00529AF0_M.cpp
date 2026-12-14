struct G137Vec_00529AF0 { unsigned* start; unsigned* finish; };
struct G137Out_00529AF0 {
	unsigned* start;
	void Resize_006BDF10(unsigned n, unsigned* fill);
	void Set_00462C10(unsigned v);
};
struct G137P_00529AF0 {
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual unsigned Single();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual G137Vec_00529AF0* List();
	virtual bool Multi();
};
struct G137M_00529AF0 {
	char pad_0xad[0x9f4];
	G137P_00529AF0* src;
	char pad_0x9f8[0xa60 - 0x9f8];
	unsigned idx;
	void Get(G137Out_00529AF0* out);
};
#pragma code_seg(".text$00529AF0")
void G137M_00529AF0::Get(G137Out_00529AF0* out)
{
	if (src) {
		if (src->Multi()) {
			G137Vec_00529AF0* v = src->List();
			if (idx >= (unsigned)(v->finish - v->start)) idx = 0;
			unsigned z = 0;
			out->Resize_006BDF10(1, &z);
			*out->start = v->start[idx];
		} else {
			out->Set_00462C10(src->Single());
		}
	}
}
#pragma code_seg()
