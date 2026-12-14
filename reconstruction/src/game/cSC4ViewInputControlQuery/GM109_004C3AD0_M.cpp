struct G109O_004C3AD0 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual unsigned T();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual bool Is(unsigned id);
};
struct G109C_004C3AD0 { bool F(G109O_004C3AD0 *o); };
#pragma code_seg(".text$004C3AD0")
bool G109C_004C3AD0::F(G109O_004C3AD0 *o)
{
    if (o->T() == 0xa823821e) {
        if (o->Is(0x5002) || o->Is(0x5003)) return true;
    }
    return false;
}
#pragma code_seg()
