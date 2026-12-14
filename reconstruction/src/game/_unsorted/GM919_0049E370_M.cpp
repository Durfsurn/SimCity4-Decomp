//@@block 0049E370
struct X397b {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void q(int, int, float *, float *);
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
    virtual bool r42(int, int, float *, float *, int);
};
struct Y397b : X397b {
    char pad_0xad[8]; char ok; char pad_0xad1[0x1f]; int w; int h;
    bool F(int a1, int a2, int *p, int *qq, int a5);
};
#pragma code_seg(".text$0049E370")
bool Y397b::F(int a1, int a2, int *p, int *qq, int a5)
{
    if (ok)
    {
        int x0;
        int y0;
        int x1;
        int y1;
        if (p)
        {
            x0 = p[0];
            y0 = p[1];
            if (x0 < 0)
            {
                x0 = 0;
            }
            if (y0 < 0)
            {
                y0 = 0;
            }
            if (x0 >= w)
            {
                x0 = w - 1;
            }
            if (y0 >= h)
            {
                y0 = h - 1;
            }
        }
        else
        {
            x0 = 0;
            y0 = 0;
        }
        if (qq != 0)
        {
            x1 = qq[0];
            y1 = qq[1];
            if (x1 < 0)
            {
                x1 = 0;
            }
            if (y1 < 0)
            {
                y1 = 0;
            }
            if (x1 >= w)
            {
                x1 = w - 1;
            }
            if (y1 >= h)
            {
                y1 = h - 1;
            }
        }
        else
        {
            x1 = w;
            y1 = h;
        }
        float B[3], A[3];
        q(x0, y0, &A[0], &A[2]);
        q(x1 + 1, y1 + 1, &B[0], &B[2]);
        A[0] += 0.1f;
        A[2] += 0.1f;
        A[1] = -3.4028235e+38f;
        B[0] -= 0.1f;
        B[1] = 3.4028235e+38f;
        B[2] -= 0.1f;
        return r42(a1, a2, A, B, a5);
    }
    else
    {
        return false;
    }
}
#pragma code_seg()




