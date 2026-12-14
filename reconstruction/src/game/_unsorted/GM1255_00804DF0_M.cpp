//@@block 00804DF0
typedef unsigned int undefined4;
typedef unsigned short ushort;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$00804DF0")
ushort * __fastcall FUN_00804df0(ushort *arg1, int _edx, int arg2)
{
    int t;
    arg1[0] = *(ushort *)arg2;
    arg1[1] = *(ushort *)(arg2 + 2);
    int q = arg2 + 4;
    ((S4089b0 *)(arg1 + 4))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    *(undefined4 *)(arg1 + 2) = (undefined4)&PTR_FUN_00a80810;
    *(undefined4 *)(arg1 + 10) = 0;
    int r = arg2 + 0x18;
    ((S4089b0 *)(arg1 + 0xe))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    *(undefined4 *)(arg1 + 0xc) = (undefined4)&PTR_FUN_00a80810;
    *(undefined4 *)(arg1 + 0x14) = 0;
    return arg1;
}
#pragma code_seg()



