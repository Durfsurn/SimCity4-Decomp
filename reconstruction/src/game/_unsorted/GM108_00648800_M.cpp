struct G108O_00648800 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void A(int x);
    virtual void vfn_0x20();
    virtual void B(int x);
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool C();
};
struct G108C_00648800 {
    char pad_0xad[0x268];
    int val;
    bool Chk(G108O_00648800 *o);
    bool Write(G108O_00648800 *o);
};
#pragma code_seg(".text$00648800")
bool G108C_00648800::Write(G108O_00648800 *o)
{
    o->A(3);
    if (Chk(o)) o->B(val);
    return !o->C();
}
#pragma code_seg()
