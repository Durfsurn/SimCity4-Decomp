struct G74H_Obj_006B8A70 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetShort(short* out);
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool Test();
};
#pragma code_seg(".text$006B8A70")
bool __stdcall G74H_Func_006B8A70(G74H_Obj_006B8A70* o)
{
	short s;
	o->GetShort(&s);
	if (s != 1) return false;
	return !o->Test();
}
#pragma code_seg()
