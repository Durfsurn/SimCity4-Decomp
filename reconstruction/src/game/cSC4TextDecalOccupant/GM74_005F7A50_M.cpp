struct G74O_Dec_005F7A50 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void Move(int id, void* pos);
};
struct G74O_Occ_005F7A50 {
	char pad_0xad[0x84];
	int idA;
	int idB;
	unsigned char active;
	char pad_0xad2[3]; int pad3;
	char pos[0x20];
	G74O_Dec_005F7A50* decA;
	G74O_Dec_005F7A50* decB;
	void MoveDecal();
};
#pragma code_seg(".text$005F7A50")
void G74O_Occ_005F7A50::MoveDecal()
{
	if (active) {
		if (idA != -1) decA->Move(idA, pos);
		if (idB != -1) decB->Move(idB, pos);
	}
}
#pragma code_seg()
