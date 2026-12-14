struct O_004E3620 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual int V(int,int); };
extern O_004E3620* DAT_00b43d14;
struct G_004E3620 {
    int p0, a, b; char c;
    char F(int x, int y);
};
#pragma code_seg(".text$004E3620")
char G_004E3620::F(int x, int y)
{
    if (x == a && y == b)
    {
        return c;
    }
    O_004E3620* c_16 = DAT_00b43d14;
    int r = c_16->V(x, y);
    b = y;
    a = x;
    if (r == 14)
    {
        c = 1;
        return 1;
    }
    c = 0;
    return 0;
}
#pragma code_seg()
