//@@block 005EA550
struct St5EA550_005EA550 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void GetU16(unsigned short *p);
    virtual void vfn_0x20();
    virtual void GetU32(unsigned *p);
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool Fail();
};
struct V5EA550_005EA550 { char pad_0xad[0x10]; int f10; void A(int n); void B(void *out, unsigned *t); };
struct S5EA550_005EA550 { char pad_0xad[7]; V5EA550_005EA550 v; bool Read(St5EA550_005EA550 *s); };
#pragma code_seg(".text$005EA550")
bool S5EA550_005EA550::Read(St5EA550_005EA550 *s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver != 3)
        return false;
    bool ok = false;
    {
        unsigned short ver2;
        s->GetU16(&ver2);
        if (ver2 == 3)
            ok = !s->Fail();
    }
    if (ok)
    {
        unsigned n;
        s->GetU32(&n);
        for (unsigned i = 0; i < n; i++)
        {
            unsigned t;
            s->GetU32(&t);
            V5EA550_005EA550 *pv = &v;
            pv->A(pv->f10 + 1);
            char o[12];
            pv->B(o, &t);
        }
    }
    return !s->Fail();
}
#pragma code_seg()
