//@@block 006B5EC0
void FUN_006b5da0_1269(int, int, int, int, unsigned int);
void FUN_006b5940_1269(int, int, unsigned int);
#pragma code_seg(".text$006B5EC0")
void FUN_006b5ec0_1269(int arg1, int arg2, unsigned int arg3)
{
    int i1;
    int i2;
    if (arg1 != arg2)
    {
        i1 = (arg2 - arg1) / 0xc;
        i2 = 0;
        if (i1 != 1)
        {
            do
            {
                i2 = i2 + 1;
                i1 = i1 >> 1;
            }
            while (i1 != 1);
        }
        FUN_006b5da0_1269(arg1,arg2,0,i2 * 2,arg3);
        FUN_006b5940_1269(arg1,arg2,arg3);
    }
    return;
}
#pragma code_seg()




