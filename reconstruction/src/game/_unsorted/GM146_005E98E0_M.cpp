union G146V_005E98E0 { short t; unsigned char c; };
struct G146S_005E98E0 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void Rd(G146V_005E98E0 *v);
    virtual void vfn_0x20();
    virtual void vfn_0x24(void *p);
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual unsigned char Eof();
};
struct G146F_005E98E0 {
    char pad_0xad[8]; int data;
    bool Read(G146S_005E98E0 *s);
};
#pragma code_seg(".text$005E98E0")
bool G146F_005E98E0::Read(G146S_005E98E0 *s)
{
    G146V_005E98E0 a;
    s->Rd(&a);
    if (a.t != 3) return false;
    G146V_005E98E0 b;
    s->Rd(&b);
    if (b.t == 3) {
        b.c = !s->Eof();
        if (b.c) s->vfn_0x24(&data);
    }
    return !s->Eof();
}
#pragma code_seg()
