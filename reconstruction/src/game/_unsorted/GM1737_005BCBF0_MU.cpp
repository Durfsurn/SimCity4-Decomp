struct G164P_005BCBF0_005BCBF0 {
    virtual void QI(unsigned id, void *out);
    virtual void AddRef();
    virtual void Release();
    virtual void s3_005BCBF0();
    virtual void s4_005BCBF0();
    virtual void s5_005BCBF0();
    virtual void s6_005BCBF0();
    virtual void s7_005BCBF0();
    virtual void M20(unsigned a, unsigned b, unsigned c, unsigned d);
    virtual void M24(unsigned a);
};
struct G164O_005BCBF0_005BCBF0 {
    virtual void QI(unsigned id, void *out);
    virtual void s1();
    virtual void s2();
    virtual void s3_005BCBF0();
    virtual void s4_005BCBF0();
    virtual void s5_005BCBF0();
    virtual void s6_005BCBF0();
    virtual G164O_005BCBF0_005BCBF0 *M1c(unsigned a);
};
struct G164S_005BCBF0_005BCBF0 {
    virtual void vfn_0x0();
    virtual void s1();
    virtual void s2();
    virtual void s3_005BCBF0();
    virtual void s4_005BCBF0();
    virtual void s5_005BCBF0();
    virtual void s6_005BCBF0();
    virtual void s7_005BCBF0();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual void vfn_0xc8();
    virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual void vfn_0xd4();
    virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual void vfn_0xe0();
    virtual void vfn_0xe4();
    virtual void vfn_0xe8();
    virtual void vfn_0xec();
    virtual void vfn_0xf0();
    virtual void vfn_0xf4();
    virtual void vfn_0xf8();
    virtual void vfn_0xfc();
    virtual void vfn_0x100();
    virtual void vfn_0x104();
    virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void vfn_0x114();
    virtual void vfn_0x118();
    virtual void vfn_0x11c();
    virtual G164O_005BCBF0_005BCBF0 *M120();
};
extern char DAT_00b43cec_005BCBF0[];
struct G164D_005BCBF0_005BCBF0 { char pad_0xad[0xc]; struct G164E_005BCBF0_005BCBF0 *e; char pad_0xad2[0xc]; unsigned f1c; unsigned f20; void Burn(); };
struct G164E_005BCBF0_005BCBF0 { char pad_0xad[0x24]; unsigned f24; };
struct SP_005BCBF0 { G164P_005BCBF0_005BCBF0 *p; SP_005BCBF0() : p(0) {} ~SP_005BCBF0() { if (p) p->Release(); } void Rel_005BCBF0() { if (p) p->Release(); } };
inline void *Out_005BCBF0(G164P_005BCBF0_005BCBF0 **pp) { *pp = 0; return pp; }
#pragma code_seg(".text$005BCBF0")
void G164D_005BCBF0_005BCBF0::Burn()
{
	G164O_005BCBF0_005BCBF0 *o = (*(G164S_005BCBF0_005BCBF0**)DAT_00b43cec_005BCBF0)->M120();
	if (o) {
		G164O_005BCBF0_005BCBF0 *q = o->M1c(0x621cda33);
		{
			G164P_005BCBF0_005BCBF0 *t = 0;
			q->QI(0x49b43f57, &t);
			G164P_005BCBF0_005BCBF0 *p = t;
			if (p) {
				p->AddRef();
				if (t) t->Release();
				p->M20(f1c, f20, 0, e->f24);
				p->M24(4);
				p->Release();
			}
		}
	}

}
#pragma code_seg()

