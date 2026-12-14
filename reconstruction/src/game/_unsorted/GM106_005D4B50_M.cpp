struct G106X_005D4B50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G106D_005D4B50 {
	char pad_0xad[9];
	bool init;
	char pad_0xa[0x4c-0xa];
	G106X_005D4B50* a;
	G106X_005D4B50* b;
	bool Shutdown();
};
#pragma code_seg(".text$005D4B50")
bool G106D_005D4B50::Shutdown()
{
	if (init) {
		init = false;
		if (a) { a->Release(); a = 0; }
		if (b) { b->Release(); b = 0; }
	}
	return true;
}
#pragma code_seg()
