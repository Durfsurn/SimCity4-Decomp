//@@block 005E7C50
typedef unsigned int undefined4;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$005E7C50")
undefined4 * __fastcall FUN_005e7c50(undefined4 *arg1, int _edx, int arg2)
{
    int p;
    p = arg2;
    ((S4089b0 *)(arg1 + 1))->m4089b0(arg2 ? arg2 + 4 : 0, 0, -1, &arg2);
    arg1[0] = (undefined4)&PTR_FUN_00a80810;
    arg1[4] = 0;
    arg1[5] = *(undefined4 *)(p + 0x14);
    arg1[6] = *(undefined4 *)(p + 0x18);
    int q = p + 0x1c;
    ((S4089b0 *)(arg1 + 8))->m4089b0(q ? q + 4 : 0, 0, -1, &arg2);
    arg1[7] = (undefined4)&PTR_FUN_00a80810;
    arg1[0xb] = 0;
    return arg1;
}
#pragma code_seg()




