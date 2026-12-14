//@@block 008129C0
typedef unsigned int u4_008129C0;
extern u4_008129C0 PTR_FUN_00a80810;
struct S4089b0_008129C0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$008129C0")
u4_008129C0 * __fastcall FUN_008129c0(u4_008129C0 *arg1, int _edx, int arg2)
{
    int t;
    arg1[0] = *(u4_008129C0 *)arg2;
    arg1[1] = *(u4_008129C0 *)(arg2 + 4);
    int q = arg2 + 8;
    ((S4089b0_008129C0 *)(arg1 + 3))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    arg1[2] = (u4_008129C0)&PTR_FUN_00a80810;
    arg1[6] = 0;
    int r = arg2 + 0x1c;
    ((S4089b0_008129C0 *)(arg1 + 8))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    arg1[7] = (u4_008129C0)&PTR_FUN_00a80810;
    arg1[0xb] = 0;
    arg1[0xc] = *(u4_008129C0 *)(arg2 + 0x30);
    arg1[0xd] = *(u4_008129C0 *)(arg2 + 0x34);
    arg1[0xe] = *(u4_008129C0 *)(arg2 + 0x38);
    return arg1;
}
#pragma code_seg()

