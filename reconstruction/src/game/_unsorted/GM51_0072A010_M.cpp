struct G51I {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(void* a, int b, int c); };
struct G51X { G51I* p; void F(void* a, int b); };
#pragma code_seg(".text$0072A010")
void G51X::F(void* a, int b) { ((G51I*)this)->vfn_0x20(a, b, 0x1f4f); }
#pragma code_seg()
