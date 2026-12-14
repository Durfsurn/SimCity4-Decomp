//@@block 00509AB0
struct G336X_00509AB0 { virtual void r0(); virtual void r1(); virtual void Release();
 virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12();
 virtual void Do(int r); };
struct G336Q_00509AB0 { virtual bool QI(unsigned id, void **out); };
struct G336S_00509AB0 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual int Map(int a);
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual G336Q_00509AB0 *Get(int x);
};
#pragma code_seg(".text$00509AB0")
bool G336Play_00509AB0(int a, int b, int c, G336S_00509AB0 *s)
{
	G336Q_00509AB0 *q = s->Get(s->Map(a));
	G336X_00509AB0 *x = 0;
	if (q) {
		if (q->QI(0xa9b40f05, (void **)&x))
			x->Do(1);
		if (x) x->Release();
	}
	return true;
}
#pragma code_seg()




