//@@block 00463E30
int A_0090CF54(...);
#pragma code_seg(".text$00463E30")
int * __fastcall FUN_00463e30(int *arg1, int _edx, int arg2, int arg3)
{
    int i1;
    i1 = 0;
    *arg1 = 0;
    int * c_368 = arg1;
    int * c_16 = c_368;
    c_16[1] = 0;
    c_16[2] = 0;
    if (arg2 != 0)
    {
        i1 = A_0090CF54(arg2 * 8);
    }
    int * c_10 = c_16;
    c_10[2] = i1 + arg2 * 8;
    *c_10 = i1;
    c_10[1] = i1;
    return c_10;
}
#pragma code_seg()




