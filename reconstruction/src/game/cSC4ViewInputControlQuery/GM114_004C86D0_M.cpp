typedef unsigned int u32;
struct G114G_004C86D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
 virtual void Get(u32 d, u32 *out); };
extern char DAT_00b43da0[];
void FUN_004c6bf0(u32 a, u32 b, u32 c);
#pragma code_seg(".text$004C86D0")
bool F004C86D0(u32 a, u32 b, char c, u32 d)
{
  if (c) {
    (*(G114G_004C86D0 **)DAT_00b43da0)->Get(d, (u32 *)&c);
    FUN_004c6bf0(a, b, *(u32 *)&c);
  }
  return true;
}
#pragma code_seg()
