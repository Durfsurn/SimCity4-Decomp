struct G290W { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void W8(unsigned char a); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void W32(int a); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void WB(void *p, int n); };
struct G290P { char pad_0xad[0x18]; unsigned char b18, b19, b1a[4]; int pad2; int i24[11]; int i50[4]; int i60[2]; char b68[0x50]; };
#pragma code_seg(".text$005EDF90")
bool __stdcall FUN_005edf90(G290P *p, G290W *w)
{
    w->W8(p->b18);
    w->W8(p->b19);
    for (int i = 0; i < 4; i++)
    {
        w->W8(p->b1a[i]);
    }
    int *q = &p->i24[0];
    for (int n = 4; n != 0; n--)
    {
        w->W32(q[-1]);
        w->W32(q[0]);
        w->W32(q[1]);
        q += 3;
    }
    int *r = &p->i50[0];
    for (int n = 4; n != 0; n--)
    {
        w->W32(*r);
        r++;
    }
    w->WB(p->b68, 0x50);
    return true;
}
#pragma code_seg()
