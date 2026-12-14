struct G181_00777CC0_I2_00777CC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void Call(int a, int b, int c); };
struct G181_00777CC0_I_00777CC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual G181_00777CC0_I2_00777CC0* Get(); };
struct G181_00777CC0 {
  char pad_0xad[0xc];
  G181_00777CC0_I_00777CC0* fc;
  void M();
};
#pragma code_seg(".text$00777CC0")
void G181_00777CC0::M()
{
  fc->Get()->Call(15, (int)fc, -1);
}
#pragma code_seg()
