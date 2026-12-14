struct G150S_00518450 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18(void* p);
    virtual void GetU16(unsigned short* p);
    virtual void vfn_0x20();
    virtual void vfn_0x24(void* p);
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30(void* p);
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool Fail();
};
struct G150T_00518450 {
    char pad_0xad[0x74];
    int f74, f78, f7c, f80, p84[2], f8c, f90;
    void Base(G150S_00518450* s);
    bool Read(G150S_00518450* s);
};
#pragma code_seg(".text$00518450")
bool G150T_00518450::Read(G150S_00518450* s)
{
    unsigned short w;
    s->GetU16(&w);
    if (w != 4) return false;
    Base(s);
    s->vfn_0x30(&f74);
    s->vfn_0x18(&f78);
    s->vfn_0x30(&f7c);
    s->vfn_0x18(&f80);
    s->vfn_0x24(&f8c);
    s->vfn_0x24(&f90);
    return !s->Fail();
}
#pragma code_seg()
