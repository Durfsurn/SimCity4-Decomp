//@@block 00647260
typedef unsigned int G1278u4_647260;
extern char PTR_FUN_00aa9308[];
extern char PTR_FUN_00aa9280[];
extern char PTR_FUN_00aa9264[];
extern char PTR_FUN_00aa9200[];
extern char PTR_FUN_00aa91e8[];
extern char PTR_FUN_00aa91e4[];
extern char PTR_FUN_00aa9198[];
struct G1278V_647260 { virtual int vfn_0x0(); virtual int vfn_0x4(); virtual int vfn_0x8(); };
void __fastcall FUN_00604ca0(G1278u4_647260 *arg1);
#pragma code_seg(".text$00647260")
void __fastcall FUN_00647260(G1278u4_647260 *arg1)
{
  *arg1 = (G1278u4_647260)(PTR_FUN_00aa9308);
  arg1[1] = (G1278u4_647260)(PTR_FUN_00aa9280);
  arg1[2] = (G1278u4_647260)(PTR_FUN_00aa9264);
  arg1[3] = (G1278u4_647260)(PTR_FUN_00aa9200);
  arg1[8] = (G1278u4_647260)(PTR_FUN_00aa91e8);
  arg1[0xe] = (G1278u4_647260)(PTR_FUN_00aa91e4);
  *(char **)(*(int *)(arg1[0xf] + 4) + 0x3c + (int)arg1) = PTR_FUN_00aa9198;
  *(int *)(*(int *)(arg1[0xf] + 4) + 0x38 + (int)arg1) = *(int *)(arg1[0xf] + 4) + -0x1a0;
  if ((int *)arg1[0x74] != (int *)0x0) {
    ((G1278V_647260 *)arg1[0x74])->vfn_0x8();
  }
  FUN_00604ca0(arg1);
}
#pragma code_seg()




