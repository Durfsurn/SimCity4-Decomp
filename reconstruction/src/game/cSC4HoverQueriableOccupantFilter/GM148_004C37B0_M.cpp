struct G148_P_004C37B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual char Has(unsigned id); };
struct G148_O_004C37B0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual G148_P_004C37B0* Props();
    virtual unsigned Type();
};
struct G148_C_004C37B0 {
    bool F(G148_O_004C37B0* o);
};
#pragma code_seg(".text$004C37B0")
bool G148_C_004C37B0::F(G148_O_004C37B0* o)
{
    switch (o->Type()) {
    case 0x278128a0:
    case 0x2890d4de:
    case 0x6a11bd2b:
    case 0xc772bf98:
        return true;
    case 0x74758926:
    case 0xa823821e:
        return o->Props()->Has(0x8a416a99);
    }
    return false;
}
#pragma code_seg()
