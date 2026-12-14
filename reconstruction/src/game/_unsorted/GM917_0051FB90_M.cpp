//@@block 0051FB90
typedef unsigned int undefined4;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$0051FB90")
undefined4 * __fastcall FUN_0051fb90(undefined4 *arg1, int _edx, int arg2)
{
    int p = arg2;
    int a_1 = arg2 ? arg2 + 4 : 0;
    ((S4089b0 *)(arg1 + 1))->m4089b0(a_1, 0, -1, &arg2);
    arg1[0] = (undefined4)&PTR_FUN_00a80810;
    arg1[4] = 0;
    int t1 = p + 0x14;
    ((S4089b0 *)(arg1 + 6))->m4089b0(t1 ? t1 + 4 : 0, 0, -1, &arg2);
    arg1[5] = (undefined4)&PTR_FUN_00a80810;
    arg1[9] = 0;
    int t2 = p + 0x28;
    ((S4089b0 *)(arg1 + 11))->m4089b0(t2 ? t2 + 4 : 0, 0, -1, &arg2);
    arg1[10] = (undefined4)&PTR_FUN_00a80810;
    arg1[0xe] = 0;
    arg1[0xf] = *(undefined4 *)(p + 0x3c);
    return arg1;
}
#pragma code_seg()




