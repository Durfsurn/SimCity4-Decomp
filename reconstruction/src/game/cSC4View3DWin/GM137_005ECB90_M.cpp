struct G137S_005ECB90 {
	virtual void s0(); virtual void Init();
	virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
	virtual void Do(void* p, int n);
};
G137S_005ECB90* G137Get_00602600();
struct G137P_005ECB90 {
	virtual void s0(); virtual void AddRef();
	char pad_0x4[0x8 - 4];
	char pad2[0x8c - 8];
	float f1, f2, f3;
	char mode, hooked, done;
	void Set(float a1, int a2, float a3, float a4);
};
#pragma code_seg(".text$005ECB90")
void G137P_005ECB90::Set(float a1, int a2, float a3, float a4)
{
	f1 = a3;
	f2 = a4;
	mode = (char)a2;
	f3 = (a4 - a3) / a1;
	if (a2 == 2 && !hooked) {
		AddRef();
		hooked = 1;
	}
	G137S_005ECB90* s = G137Get_00602600();
	if (s && !done) {
		s->Do(pad2 - 0 + 0, 0xc0);
		done = 1;
	}
}
#pragma code_seg()
