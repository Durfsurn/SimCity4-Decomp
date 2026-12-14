typedef unsigned int u32;
struct G114I_004C9F20 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
 virtual void Get(int *out); };
bool FUN_4c77d0(u32 a, u32 b, u32 c, int d, int e);
#pragma code_seg(".text$004C9F20")
bool F004C9F20(u32 a, u32 b, u32 c, G114I_004C9F20 *o)
{
  if (o) {
    int r[4];
    o->Get(r);
    return FUN_4c77d0(a, b, c, r[0], r[1]);
  }
  return false;
}
#pragma code_seg()
