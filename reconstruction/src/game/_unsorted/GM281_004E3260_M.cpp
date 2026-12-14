struct G281_004E3260_O_004E3260 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual int V(int,int,int); };
extern G281_004E3260_O_004E3260* DAT_00b43db0;
struct G281_004E3260 {
    int p0, a, b; char c;
    char F(int x, int y);
};
#pragma code_seg(".text$004E3260")
char G281_004E3260::F(int x, int y) {
    if (x == a && y == b) return c;
    a = x; b = y;
    c = DAT_00b43db0->V(x, y, 2);
    return DAT_00b43db0->V(x, y, 2);
}
#pragma code_seg()
