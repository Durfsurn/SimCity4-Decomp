struct G116_Occ_005EA020 {
    virtual void v0();
};
struct G116_Flt_005EA020 {
    virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual bool Test(G116_Occ_005EA020 *o);
};
struct G116_005EA020 {
    int pad[3];
    G116_Occ_005EA020 **b, **e;
    bool IsOccupantIncluded(G116_Flt_005EA020 *f);
};
#pragma code_seg(".text$005EA020")
bool G116_005EA020::IsOccupantIncluded(G116_Flt_005EA020 *f)
{
    bool found = false;
    if (f) {
        for (G116_Occ_005EA020 **p = b; p != e; ++p) {
            if (f->Test(*p)) {
                found = true;
                break;
            }
        }
    }
    return found;
}
#pragma code_seg()
