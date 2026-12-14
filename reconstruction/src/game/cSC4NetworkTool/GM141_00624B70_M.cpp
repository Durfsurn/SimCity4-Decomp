struct G141O_00624B70 {
    virtual bool QI(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
};
struct G141M_00624B70 {
    virtual int vfn_0x0();
    virtual int vfn_0x4();
    virtual int vfn_0x8();
    virtual int vfn_0xc();
    virtual int vfn_0x10();
    virtual int vfn_0x14();
    virtual int vfn_0x18();
    virtual int vfn_0x1c();
    virtual int vfn_0x20();
    virtual int vfn_0x24();
    virtual int vfn_0x28();
    virtual int vfn_0x2c();
    virtual int vfn_0x30();
    virtual int vfn_0x34();
    virtual int vfn_0x38();
    virtual int vfn_0x3c();
    virtual int vfn_0x40();
    virtual int vfn_0x44();
    virtual int vfn_0x48();
    virtual int vfn_0x4c();
    virtual int vfn_0x50();
    virtual int vfn_0x54();
    virtual int vfn_0x58();
    virtual int vfn_0x5c();
    virtual int vfn_0x60();
    virtual int vfn_0x64();
    virtual int vfn_0x68();
    virtual int vfn_0x6c();
    virtual int vfn_0x70();
    virtual int vfn_0x74();
    virtual int vfn_0x78();
    virtual int vfn_0x7c();
    virtual bool Find(G141O_00624B70** out, unsigned x, unsigned y, int f);
};
struct G141T_00624B70 {
    char pad_0xad0[0x48]; G141M_00624B70* mgr;
    char pad_0x4c[0x240 - 0x4c]; unsigned w; unsigned h;
    bool Get(unsigned x, unsigned y, int f, void** out);
};
#pragma code_seg(".text$00624B70")
bool G141T_00624B70::Get(unsigned x, unsigned y, int f, void** out) {
    if (x < w && y < h) {
        G141O_00624B70* o = 0;
        if (mgr->Find(&o, x, y, f)) {
            bool r = o->QI(0xa821ef94, out);
            if (o) o->Release();
            return r;
        }
        if (o) o->Release();
    }
    return false;
}
#pragma code_seg()
