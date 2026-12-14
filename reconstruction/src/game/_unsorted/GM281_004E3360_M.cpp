struct G281_004E3360_O_004E3360 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual int V(int,int); };
extern G281_004E3360_O_004E3360* DAT_00b43db0;
struct G281_004E3360 {
    int p0, a, b; char c;
    char F(int x, int y);
};
#pragma code_seg(".text$004E3360")
char G281_004E3360::F(int x, int y) {
    if (x == a && y == b) return c;
    a = x; b = y;
    c = DAT_00b43db0->V(x, y);
    return DAT_00b43db0->V(x, y);
}
#pragma code_seg()
