typedef unsigned int u32;
struct G114F_004C89A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
 virtual bool Get(u32 d, int, int, int, int, u32 *out); };
extern char DAT_00b43d94[];
bool FUN_004c6bf0(u32 a, u32 b, u32 c);
#pragma code_seg(".text$004C89A0")
bool F004C89A0(u32 a, u32 b, char c, u32 d)
{
  if (c) {
    if ((*(G114F_004C89A0 **)DAT_00b43d94)->Get(d, 0, 0, 0, 0, (u32 *)&c))
      return FUN_004c6bf0(a, b, *(u32 *)&c);
    return false;
  }
  return true;
}
#pragma code_seg()
