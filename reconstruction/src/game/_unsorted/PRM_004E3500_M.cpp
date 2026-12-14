struct O_004E3500 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual int V(int,int); };
extern O_004E3500* DAT_00b43d14;
struct G_004E3500 {
    int p0, a, b; char c;
    char F(int x, int y);
};
#pragma code_seg(".text$004E3500")
char G_004E3500::F(int x, int y)
{
    if (x == a && y == b)
    {
        return c;
    }
    O_004E3500* c_16 = DAT_00b43d14;
    int r = c_16->V(x, y);
    b = y;
    a = x;
    if (r == 11)
    {
        c = 1;
        return 1;
    }
    c = 0;
    return 0;
}
#pragma code_seg()
