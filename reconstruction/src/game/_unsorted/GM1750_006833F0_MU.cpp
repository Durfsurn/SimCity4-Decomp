struct S_6833F0_006833F0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void Put(unsigned v); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool Fail(); };
struct E_6833F0_006833F0 { unsigned a, b, c; };
struct C_6833F0_006833F0 {
    char pad_0xad[0xc];
    E_6833F0_006833F0 *vb, *ve, *vc;
    bool Write(S_6833F0_006833F0 *s);
};
#pragma code_seg(".text$006833F0")
bool C_6833F0_006833F0::Write(S_6833F0_006833F0 *s)
{
    s->Put(ve - vb);
    E_6833F0_006833F0 *it = vb, *end = ve;
    while (it != end) {
        E_6833F0_006833F0 *cur = it++;
        s->Put(cur->a);
        s->Put(cur->b);
        s->Put(cur->c);
    }
    return !s->Fail();
}
#pragma code_seg()
