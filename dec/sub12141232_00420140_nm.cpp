struct cSC4AdvisorUIImageWinProc {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void Update(bool flag);
	char pad_0x4[9]; bool flag_0xd; char pad_0xe[2]; int mood; char pad_0x14[0xcc - 0x14]; int frame;
	void ForceMood(int m);
};
#pragma code_seg(".text$00420140")
void cSC4AdvisorUIImageWinProc::ForceMood(int m)
{
	int r = m;
	switch (m) {
	case 3: r = 0; break;
	case 5: r = 1; break;
	case 1: r = 2; break;
	case 0: r = 3; break;
	}
	if (mood != r) {
		mood = r;
		frame = 0;
		Update(flag_0xd);
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00420140
