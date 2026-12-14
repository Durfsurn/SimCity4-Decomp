struct G137M_005EBE20 { virtual void vfn_0x0(); virtual void AddRef(); };
struct G137L_005EBE20 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
 virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
 virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
 virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
 virtual void Notify(G137M_005EBE20* m); };
extern G137L_005EBE20* DAT_00b43dd0;
struct G137P_005EBE20 {
	char pad_0xad[6];
	short count;
	G137M_005EBE20* first;
	G137M_005EBE20** arr;
	char pad_0x10[0x2c - 0x10];
	unsigned char flags;
	void Grow_005EBC60(int n);
	bool AddModel(G137M_005EBE20* m);
};
#pragma code_seg(".text$005EBE20")
bool G137P_005EBE20::AddModel(G137M_005EBE20* m)
{
	m->AddRef();
	if (count == 0) {
		first = m;
	} else {
		Grow_005EBC60(count);
		arr[count - 1] = m;
	}
	count++;
	if (flags & 2) DAT_00b43dd0->Notify(m);
	return true;
}
#pragma code_seg()
