struct G102I_R_006CF030 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual int* Get(int a, int b);
};
struct G102I_S_006CF030 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual G102I_R_006CF030* GetR();
};
extern G102I_S_006CF030* DAT_00b43c94;
void __cdecl G102I_6ce820(int a, int b, int* p, int* q, int z);
struct G102I_006CF030 { int FindCity(int a, int b); };
#pragma code_seg(".text$006CF030")
int G102I_006CF030::FindCity(int a, int b) {
    int x, y;
    G102I_6ce820(a, b, &x, &y, 0);
    G102I_R_006CF030* r = DAT_00b43c94->GetR();
    if (r) {
        int* p = r->Get(x, y);
        if (p) return *p;
    }
    return 0;
}
#pragma code_seg()
