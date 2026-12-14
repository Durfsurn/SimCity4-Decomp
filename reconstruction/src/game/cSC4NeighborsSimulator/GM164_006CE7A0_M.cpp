struct G164C_006CE7A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Get(int *a, int *b); };
struct G164S_006CE7A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual G164C_006CE7A0 *GetCity(); };
extern char DAT_00b43c94[];
#pragma code_seg(".text$006CE7A0")
int __cdecl G164_006CE7A0(int x, int y, G164C_006CE7A0 *c)
{
    int b, a;
    if (!c) c = (*(G164S_006CE7A0**)DAT_00b43c94)->GetCity();
    c->Get(&a, &b);
    int bb = b << 6;
    bool bx, by;
    if (x == -1 || x == (a << 6)) bx = true; else bx = false;
    if (y == -1 || y == bb) by = true; else by = false;
    if (!bx) { if (by) return 1; }
    else if (!by) return 1;
    return 0;
}
#pragma code_seg()
