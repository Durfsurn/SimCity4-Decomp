struct G181_004BE130_I_004BE130 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void Call(int a, int b, int c); };
struct G181_004BE130 {
  char pad_0xad[8];
  int f8;
  G181_004BE130_I_004BE130* fc;
  void M(int a);
};
#pragma code_seg(".text$004BE130")
void G181_004BE130::M(int a)
{
  fc->Call(a, f8, 0);
}
#pragma code_seg()
