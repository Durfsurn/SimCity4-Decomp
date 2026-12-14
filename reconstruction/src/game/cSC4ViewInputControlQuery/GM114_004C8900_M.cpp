typedef unsigned int u32;
struct G114E_004C8900 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
 virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
 virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
 virtual bool Get(u32 d, int, u32 *out, int, int, int); };
extern char DAT_00b43d94[];
bool FUN_004c6bf0(u32 a, u32 b, u32 c);
#pragma code_seg(".text$004C8900")
bool F004C8900(u32 a, u32 b, char c, u32 d)
{
  if (c) {
    if ((*(G114E_004C8900 **)DAT_00b43d94)->Get(d, 0, (u32 *)&c, 0, 0, 0))
      return FUN_004c6bf0(a, b, *(u32 *)&c);
    return false;
  }
  return true;
}
#pragma code_seg()
