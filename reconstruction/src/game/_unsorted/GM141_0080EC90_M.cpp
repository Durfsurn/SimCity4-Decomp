struct G141I_0080EC90 {
    virtual int vfn_0x0();
    virtual int AddRef();
    virtual int Release();
    virtual int vfn_0xc(); virtual int vfn_0x10(); virtual int vfn_0x14(); virtual int vfn_0x18(); virtual int vfn_0x1c();
    virtual int vfn_0x20(); virtual int vfn_0x24(); virtual int vfn_0x28(); virtual int vfn_0x2c(); virtual int vfn_0x30(); virtual int vfn_0x34();
    virtual int vfn_0x38(); virtual int vfn_0x3c(); virtual int vfn_0x40(); virtual int vfn_0x44(); virtual int vfn_0x48(); virtual int vfn_0x4c();
    virtual int vfn_0x50(); virtual int vfn_0x54(); virtual int vfn_0x58(); virtual int vfn_0x5c(); virtual int vfn_0x60(); virtual int vfn_0x64();
    virtual int vfn_0x68(); virtual int vfn_0x6c(); virtual int vfn_0x70(); virtual int vfn_0x74(); virtual int vfn_0x78(); virtual int vfn_0x7c();
    virtual int vfn_0x80();
    virtual float* GetF();
};
extern G141I_0080EC90* DAT_00b43d9c;
struct G141R_0080EC90 {
    G141I_0080EC90* p;
    void Set(G141I_0080EC90* n) {
        if (n != p) {
            G141I_0080EC90* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct G141C_0080EC90 {
    char pad_0xad[0xa0];
    G141R_0080EC90 svc;
    bool Pre();
    int Check();
};
#pragma code_seg(".text$0080EC90")
int G141C_0080EC90::Check() {
    if (!svc.p) svc.Set(DAT_00b43d9c);
    if (Pre()) {
        G141I_0080EC90* s = svc.p;
        if (s && *s->GetF() * 100.0f > 0.0f) return 1;
    }
    return 0;
}
#pragma code_seg()
