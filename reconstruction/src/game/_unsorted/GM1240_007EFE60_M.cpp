//@@block 007EFE60
typedef unsigned int undefined4;
typedef unsigned short ushort;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$007EFE60")
undefined4 * __fastcall FUN_007efe60(undefined4 *arg1, int _edx, int arg2)
{
    int t;
    arg1[0] = *(undefined4 *)arg2;
    arg1[1] = *(undefined4 *)(arg2 + 4);
    int q = arg2 + 8;
    ((S4089b0 *)(arg1 + 3))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    arg1[2] = (undefined4)&PTR_FUN_00a80810;
    arg1[6] = 0;
    int r = arg2 + 0x1c;
    ((S4089b0 *)(arg1 + 8))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    arg1[7] = (undefined4)&PTR_FUN_00a80810;
    arg1[0xb] = 0;
    arg1[0xc] = *(undefined4 *)(arg2 + 0x30);
    return arg1;
}
#pragma code_seg()




