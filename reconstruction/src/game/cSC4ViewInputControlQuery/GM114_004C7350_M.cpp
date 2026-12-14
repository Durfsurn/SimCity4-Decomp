typedef unsigned int u32;
struct G114H_004C7350 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
 virtual void Get(u32 d, int *out, int z); };
extern char DAT_00b43d78[];
bool FUN_004c6d50(u32 a, u32 b, long long c);
#pragma code_seg(".text$004C7350")
bool F004C7350(u32 a, u32 b, char c, u32 d)
{
  if (c) {
    (*(G114H_004C7350 **)DAT_00b43d78)->Get(d, (int *)&c, 0);
    return FUN_004c6d50(a, b, (long long)*(int *)&c);
  }
  return true;
}
#pragma code_seg()
