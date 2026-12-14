//@@block 006F6110
struct G159_G_006F6110_006F6110 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();  virtual float A40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void A4C(int,int,int*,int*); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void* A60();
};
struct G159_H_006F6110_006F6110 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();  virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void* A60();
};
struct G159_S_006F6110_006F6110 {
    char pad_0xad[0x78]; G159_G_006F6110_006F6110* g; G159_H_006F6110_006F6110* h;
    void U5c30_159_006F6110();
    void U5eb0_159_006F6110(int, int, int, void*, void*);
    void F(int x, int z, float r);
};
#pragma code_seg(".text$006F6110")
void G159_S_006F6110_006F6110::F(int x, int z, float r)
{
    g->A4C(x, z, &x, &z);
    int n = (int)(g->A40() * r);
    U5c30_159_006F6110();
    G159_H_006F6110_006F6110* hh = h;
    U5eb0_159_006F6110(x, z, n, hh->A60(), g->A60());
}
#pragma code_seg()




