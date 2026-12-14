struct G109R_00524490 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void Rd(short *s);

};
struct G109C_00524490 { bool Go(G109R_00524490 *r); bool F(G109R_00524490 *r); };
#pragma code_seg(".text$00524490")
bool G109C_00524490::F(G109R_00524490 *r)
{
    short s;
    r->Rd(&s);
    if (s != 1) return false;
    return Go(r);
}
#pragma code_seg()
