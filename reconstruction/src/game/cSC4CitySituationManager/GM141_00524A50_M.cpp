struct G141B_00524A50 {
    virtual int vfn_0x0();
    virtual int vfn_0x4();
    virtual int vfn_0x8();
    virtual int vfn_0xc();
    virtual int vfn_0x10();
    virtual int vfn_0x14();
    virtual int vfn_0x18();
    virtual int Get();
};
struct G141A_00524A50 {
    virtual int vfn_0x0();
    virtual int vfn_0x4();
    virtual int vfn_0x8();
    virtual G141B_00524A50* Get();
};
struct G141Tr_00524A50 {
    G141A_00524A50* p;
    bool Less(const G141Tr_00524A50& o) const;
};
#pragma code_seg(".text$00524A50")
bool G141Tr_00524A50::Less(const G141Tr_00524A50& o) const {
    bool r = false;
    if (p) {
        if (o.p) {
            G141B_00524A50* l = p->Get();
            int rv = o.p->Get()->Get();
            if (l->Get() < rv) r = true;
        }
    } else {
        if (o.p) r = true;
    }
    return r;
}
#pragma code_seg()
