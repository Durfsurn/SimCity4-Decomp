struct G112_S_005E9890 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void W(int n);
    virtual void vfn_0x20();
    virtual void W2(int n);
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual bool Fail();
};
struct G112_005E9890 {
    int a0, a1, f8;
    bool Write(G112_S_005E9890 *s);
};
#pragma code_seg(".text$005E9890")
bool G112_005E9890::Write(G112_S_005E9890 *s)
{
    s->W(3);
    s->W(3);
    if (!s->Fail())
        s->W2(f8);
    return !s->Fail();
}
#pragma code_seg()
