struct G78S_0066E3E0 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(char *);
	virtual void w0();virtual void w1();virtual void w2();virtual void w3();virtual void w4();virtual void w5();virtual void w6();virtual void w7();virtual void w8();virtual void w9();virtual void w10();virtual void w11(); virtual void __cdecl vfn_0x6c(const char *, int);
};
struct G78T_0066E3E0 { char pad_0xad[0x24]; char val[1]; };
struct G78M_0066E3E0 { G78T_0066E3E0 *head; void Find_00497520(G78T_0066E3E0 **out, int *key); };
extern G78M_0066E3E0 DAT_00b4690c;
extern char DAT_00aab36c[];
#pragma code_seg(".text$0066E3E0")
void __cdecl G78F_0066E3E0(int key, G78S_0066E3E0 *s)
{
	G78T_0066E3E0 *it;
	DAT_00b4690c.Find_00497520(&it, &key);
	if (it == DAT_00b4690c.head) {
		s->vfn_0x6c(DAT_00aab36c, key);
		return;
	}
	s->vfn_0x38(it->val);
}
#pragma code_seg()
