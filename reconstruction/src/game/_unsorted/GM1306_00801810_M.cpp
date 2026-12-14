//@@block 00801810
typedef unsigned int G1306u4_801810;
extern char PTR_FUN_00abd4b4[];
extern char PTR_FUN_00abd468[];
struct G1306V_801810 { virtual int vfn_0x0(); virtual int vfn_0x4(); virtual int vfn_0x8(); };
#pragma code_seg(".text$00801810")
void __fastcall FUN_00801810(G1306u4_801810 *arg1)
{
  *arg1 = (G1306u4_801810)(PTR_FUN_00abd4b4);
  *(char **)(*(int *)(arg1[1] + 4) + 4 + (int)arg1) = PTR_FUN_00abd468;
  *(int *)(*(int *)(arg1[1] + 4) + (int)arg1) = *(int *)(arg1[1] + 4) + -0x2c;
  if ((G1306V_801810 *)arg1[2] != 0) {
    ((G1306V_801810 *)arg1[2])->vfn_0x8();
    arg1[2] = 0;
  }
}
#pragma code_seg()




