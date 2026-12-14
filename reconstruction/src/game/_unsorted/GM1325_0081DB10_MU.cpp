//@@block 0081DB10
typedef unsigned int undefined4;
extern undefined4 PTR_FUN_00a80810_0081DB10;
struct S4089b0_0081DB10 { int m4089b0(int, int, int, int *); };
#pragma code_seg(".text$0081DB10")
undefined4 * __fastcall FUN_0081db10_0081DB10(undefined4 *arg1, int _edx, undefined4 *arg2)
{
    int t;
    arg1[0] = arg2[0];
    arg1[1] = arg2[1];
    int q = (int)(arg2 + 2);
    ((S4089b0_0081DB10 *)(arg1 + 3))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    arg1[2] = (undefined4)&PTR_FUN_00a80810_0081DB10;
    arg1[6] = 0;
    arg1[7] = arg2[7];
    arg1[8] = arg2[8];
    arg1[9] = arg2[9];
    arg1[10] = arg2[10];
    return arg1;
}
#pragma code_seg()






