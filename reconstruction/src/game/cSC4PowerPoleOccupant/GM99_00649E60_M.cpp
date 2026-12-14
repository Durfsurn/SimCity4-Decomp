struct G99D_00649E60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
 virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
 virtual void GetBox(float *mn, float *mx); };
struct G99E_00649E60 { void GetWorldBounds(float *b); };
#pragma code_seg(".text$00649E60")
void G99E_00649E60::GetWorldBounds(float *b) { ((G99D_00649E60*)((char*)this - 0x118))->GetBox(b, b + 3); }
#pragma code_seg()
