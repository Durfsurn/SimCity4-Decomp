//@@block 0072C2D0
struct O { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual char V(); };
struct D { int G(int x, int y, int a, char f); };
struct C { int F(int x, int y, int w, int h, int a, char f, O* o); };
#pragma code_seg(".text$0072C2D0")
int C::F(int x, int y, int w, int h, int a, char f, O* o)
{
    int best = 8;
    if (f)
    {
        f = 1;
    }
    else
    {
        if (o)
        {
            f = o->V();
        }
        else
        {
            f = 0;
        }
    }
    for (int i = x; i < x + w; i++)
    {
        int ye = y + h;
        for (int j = y; j < ye; j++)
        {
            int r = ((D*)((char*)this - 4))->G(i, j, a, f);
            if (r < best)
            {
                best = r;
            }
        }
    }
    return best;
}
#pragma code_seg()



