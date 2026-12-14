struct G191P_005DEA60 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Slot();
	int pad;
};
struct G191_005DEA60 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual bool Check();
	void Fn_005E8980();
	bool Shutdown();
};
#pragma code_seg(".text$005DEA60")
bool G191_005DEA60::Shutdown()
{
	if (Check()) {
		((G191P_005DEA60 *)((char *)this - 4))->Slot();
		Fn_005E8980();
	}
	return true;
}
#pragma code_seg()
