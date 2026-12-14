struct G224L_St_005EA490 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void GetU16(unsigned short *p);
    virtual void vfn_0x20();
    virtual void GetU32(unsigned *p);
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool Fail();
};
struct G224L_V_005EA490 { unsigned *b; unsigned *e; unsigned *c; void F_6bdf10(unsigned n, unsigned *v); };
struct G224L_S_005EA490 {
    char pad_0xad[8]; G224L_V_005EA490 v;
    bool Read(G224L_St_005EA490 *s);
};
#pragma code_seg(".text$005EA490")
bool G224L_S_005EA490::Read(G224L_St_005EA490 *s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver != 3) return false;
    bool ok = false;
    { unsigned short ver2;
    s->GetU16(&ver2);
    if (ver2 == 3) ok = !s->Fail(); }
    if (ok) {
        unsigned n;
        s->GetU32(&n);
        unsigned z = 0;
        v.F_6bdf10(n, &z);
        for (unsigned i = 0; i < n; i++) s->GetU32(&v.b[i]);
    }
    return !s->Fail();
}
#pragma code_seg()
