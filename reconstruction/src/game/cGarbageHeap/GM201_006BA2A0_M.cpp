struct G201R_006BA2A0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void Rd16(unsigned short *p);
    virtual void vfn_0x20();
    virtual void Rd32(unsigned *p);
};
struct G201T_006BA2A0 {
    int f0; unsigned f4, f8; char f0c, f0d; unsigned f10, f14, f18;
    bool F(G201R_006BA2A0 *r);
};
#pragma code_seg(".text$006BA2A0")
bool G201T_006BA2A0::F(G201R_006BA2A0 *r)
{
    unsigned short t1;
    r->Rd16(&t1);
    if (t1 != 2) return false;
    unsigned short t2;
    r->Rd32(&f4);
    r->Rd32(&f8);
    r->Rd16(&t2);
    f0c = (t2 == 1);
    r->Rd16(&t2);
    f0d = (t2 == 1);
    r->Rd32(&f18);
    r->Rd32(&f14);
    return true;
}
#pragma code_seg()
