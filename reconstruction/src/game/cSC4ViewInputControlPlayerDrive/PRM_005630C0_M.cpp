struct G141O_005630C0 {
    virtual bool QI(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
};
struct G141H_005630C0 {
    virtual int vfn_0x0(); virtual int AddRef(); virtual int Release();
    virtual G141O_005630C0* Get();
};
struct G141R_005630C0 {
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
    virtual int vfn_0x80();
    virtual int vfn_0x84();
    virtual int vfn_0x88();
    virtual int vfn_0x8c();
    virtual int vfn_0x90();
    virtual int vfn_0x94();
    virtual int vfn_0x98();
    virtual int vfn_0x9c();
    virtual int vfn_0xa0();
    virtual int vfn_0xa4();
    virtual int vfn_0xa8();
    virtual int vfn_0xac();
    virtual int vfn_0xb0();
    virtual int vfn_0xb4();
    virtual int vfn_0xb8();
    virtual int vfn_0xbc();
    virtual int vfn_0xc0();
    virtual int vfn_0xc4();
    virtual int vfn_0xc8();
    virtual int vfn_0xcc();
    virtual int vfn_0xd0();
    virtual int vfn_0xd4();
    virtual int vfn_0xd8();
    virtual int vfn_0xdc();
    virtual int vfn_0xe0();
    virtual int vfn_0xe4();
    virtual int vfn_0xe8();
    virtual int vfn_0xec();
    virtual int vfn_0xf0();
    virtual int vfn_0xf4();
    virtual int vfn_0xf8();
    virtual int vfn_0xfc();
    virtual int vfn_0x100();
    virtual bool Pick(int a, int b, int c, G141H_005630C0** out);
};
extern G141R_005630C0* DAT_00b43dd0;
struct G141V_005630C0 {
    char pad_0xad[0x88]; int f88;
    bool Pick(int a, int b, void** out);
};
#pragma code_seg(".text$005630C0")
bool G141V_005630C0::Pick(int a, int b, void** out)
{
    G141R_005630C0* g = DAT_00b43dd0;
    bool r = false;
    G141H_005630C0* h = 0;
    *out = 0;
    if (g->Pick(a, b, f88, &h))
    {
        G141O_005630C0* o = h->Get();
        void* q = 0;
        if (o && o->QI(0xa821ef94, &q))
        {
            *out = q;
            r = true;
        }
        h->Release();
    }
    return r;
}
#pragma code_seg()
