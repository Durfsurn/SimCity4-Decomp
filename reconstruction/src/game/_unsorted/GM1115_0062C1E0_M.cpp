//@@block 0062C1E0
typedef unsigned int uint; typedef unsigned int undefined4;
struct V_62C { int alloc_copy(uint n, int first, int last); void destroy(); };
uint FUN_006272a0(...);
uint FUN_0062bef0(...);
uint FUN_0062f6b0(...);
#pragma code_seg(".text$0062C1E0")
int * __fastcall FUN_0062c1e0(int *arg1, int _edx, int *arg2)
{
    if (arg2 != arg1)
    {
        int *rhs = arg2;
        long last = rhs[1];
        long first = rhs[0];
        uint n = (last - first) / 0x50;
        long b = *arg1;
        if (n > (uint)((arg1[2] - b) / 0x50))
        {
            int nb = ((V_62C *)arg1)->alloc_copy(n,first,last);
            ((V_62C *)arg1)->destroy();
            *arg1 = nb;
            arg1[2] = n * 0x50 + nb;
        }
        else
        {
            uint sz = (arg1[1] - b) / 0x50;
            if (sz >= n)
            {
                undefined4 r = FUN_006272a0(first,last,b,&last,0);
                FUN_0062bef0(r,arg1[1]);
            }
            else
            {
                FUN_006272a0(first,sz * 0x50 + first,b,&last,0);
                FUN_0062f6b0(((arg1[1] - *arg1) / 0x50) * 0x50 + *rhs,rhs[1],arg1[1],&last);
            }
        }
        arg1[1] = n * 0x50 + *arg1;
    }
    return arg1;
}
#pragma code_seg()




