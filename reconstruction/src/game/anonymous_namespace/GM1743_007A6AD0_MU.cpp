typedef unsigned int uint;
#pragma code_seg(".text$007A6AD0")
void  FUN_007a6ad0_007A6AD0(uint *arg1, int arg2, uint *arg3, int arg4, int arg5, int arg6)
{
    int i1;
    arg4 = arg4 >> 2;
    i1 = arg2 >> 2;
    while (true)
    {
        arg2 = arg5;
        do
        {
            uint d = *arg3;
            uint c = arg3[1];
            uint a = arg3[arg4];
            uint b = arg3[arg4 + 1];
            *arg1 = ((b & 0xff00ff) + (a & 0xff00ff) + (c & 0xff00ff) + 0x20002 + (d & 0xff00ff) & 0x3fc03fc) +
                 ((b & 0xff00) + (a & 0xff00) + (c & 0xff00) + 0x200 + (d & 0xff00) & 0x3fc00) >> 2;

            arg1 = arg1 + 1;
            arg3 = arg3 + 2;
            arg2 = arg2 + -1;
        }
        while (arg2 != 0);
        arg3 = arg3 + (arg4 - arg5) * 2;
        arg1 = arg1 + (i1 - arg5);
        arg6 = arg6 + -1;
        if (arg6 == 0)
        {
            break;
        }
    }
    return;
}
#pragma code_seg()
