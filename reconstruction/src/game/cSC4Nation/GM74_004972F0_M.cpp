struct G74E_Item_004972F0 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void Enter();
	virtual void Leave();
};
struct G74E_Nation_004972F0 {
	char pad_0xad[0x14];
	G74E_Item_004972F0** items;
	int pad2[2];
	unsigned active;
	void SetActiveRegion(unsigned idx);
};
#pragma code_seg(".text$004972F0")
void G74E_Nation_004972F0::SetActiveRegion(unsigned idx)
{
	if (active != idx) {
		items[active]->Leave();
		active = idx;
		items[idx]->Enter();
	}
}
#pragma code_seg()
