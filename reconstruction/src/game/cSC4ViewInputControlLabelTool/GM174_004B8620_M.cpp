struct G174_R_004B8620 {
    int G(int x, int y);
    void H(int id, int f);
    void I(int id, int f);
};
struct G174_O_004B8620 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual G174_R_004B8620* Get();
};
struct G174_LT_004B8620 {
    char pad_0xad[0x30];
    G174_O_004B8620* o;
    int cur;
    bool F(int x, int y, int z);
};
#pragma code_seg(".text$004B8620")
bool G174_LT_004B8620::F(int x, int y, int z)
{
    if (!o) return false;
    G174_R_004B8620* r = o->Get();
    if (!r) return false;
    int id = r->G(x, y);
    if (cur) {
        if (cur != id) { r->H(cur, 0); cur = 0; return false; }
    } else {
        r->H(id, 1); cur = id; r->I(id, 3);
    }
    return false;
}
#pragma code_seg()

