//@@block 0043B100
typedef unsigned int u4_0043B100;
extern u4_0043B100 PTR_FUN_00a80810;
struct S4089b0_0043B100 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$0043B100")
u4_0043B100 * __fastcall FUN_0043b100(u4_0043B100 *arg1, int _edx, int arg2)
{
    int t;
    arg1[0] = *(u4_0043B100 *)arg2;
    int q = arg2 + 4;
    ((S4089b0_0043B100 *)(arg1 + 2))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    arg1[1] = (u4_0043B100)&PTR_FUN_00a80810;
    arg1[5] = 0;
    int r = arg2 + 0x18;
    ((S4089b0_0043B100 *)(arg1 + 7))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    arg1[6] = (u4_0043B100)&PTR_FUN_00a80810;
    arg1[10] = 0;
    *((char *)arg1 + 0x2c) = *(char *)(arg2 + 0x2c);
    *((char *)arg1 + 0x2d) = *(char *)(arg2 + 0x2d);
    return arg1;
}
#pragma code_seg()

