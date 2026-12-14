struct G269I_0080C590 {
    virtual int vfn_0x0();
    virtual int AddRef();
    virtual int Release();
    virtual int vfn_0xc(); virtual int vfn_0x10(); virtual int vfn_0x14(); virtual int vfn_0x18(); virtual int vfn_0x1c();
    virtual int vfn_0x20(); virtual int vfn_0x24(); virtual int vfn_0x28(); virtual int vfn_0x2c(); virtual int vfn_0x30(); virtual int vfn_0x34();
    virtual int vfn_0x38(); virtual int vfn_0x3c(); virtual int vfn_0x40(); virtual int vfn_0x44(); virtual int vfn_0x48(); virtual int vfn_0x4c();
    virtual int vfn_0x50(); virtual int vfn_0x54(); virtual int vfn_0x58(); virtual int vfn_0x5c();
    virtual unsigned Count();
};
extern G269I_0080C590* DAT_00b43d98;
struct G269R_0080C590 {
    G269I_0080C590* p;
    void Set(G269I_0080C590* n) {
        if (n != p) {
            G269I_0080C590* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct G269C_0080C590 {
    char pad_0xad[0xa0];
    G269R_0080C590 svc;
    bool Pre();
    int Check();
};
#pragma code_seg(".text$0080C590")
int G269C_0080C590::Check() {
    if (!svc.p) svc.Set(DAT_00b43d98);
    if (Pre()) {
        G269I_0080C590* s = svc.p;
        if (s && s->Count() > 0) return 1;
    }
    return 0;
}
#pragma code_seg()
