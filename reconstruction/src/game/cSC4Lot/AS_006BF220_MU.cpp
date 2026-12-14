struct G186TV_006BF220_006BF220 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
  virtual void A(int, int, int); virtual void B(int, int); };
G186TV_006BF220_006BF220* FUN_00602160_006BF220();
struct G186Lot_006BF220_006BF220 {
    char pad_0xad[0x20];
    unsigned char x0, y0, x1, y1;
    int val;
    char pad_0x28[0x79 - 0x28];
    unsigned char flags;
    void SetFlags(int f);
};
#pragma code_seg(".text$006BF220")
void G186Lot_006BF220_006BF220::SetFlags(int f)
{
    unsigned char old = flags;
    char cp1 = f;
    flags = (unsigned char)cp1;
    if ((((unsigned)old ^ cp1) & 1) != 0)
    {
        G186TV_006BF220_006BF220* tv = FUN_00602160_006BF220();
        if (tv)
        {
            if (flags & 1)
            {
                for (int i = x0; i <= (int)x1; i++)
                {
                    for (int j = y0; j <= (int)y1; j++)
                    {
                        tv->A(i, j, val);
                    }
                }
            }
            else
            {
                for (int i = x0; i <= (int)x1; i++)
                {
                    for (int j = y0; j <= (int)y1; j++)
                    {
                        tv->B(i, j);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
