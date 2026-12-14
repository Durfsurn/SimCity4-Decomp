struct G129_X_006BA120 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G129_A_006BA120 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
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
    virtual void vfn_0x54(G129_X_006BA120* x, int a, int b);
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual char vfn_0x84(G129_X_006BA120** o, int a, int b, unsigned id);
};
struct G129_B_006BA120 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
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
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual void vfn_0xc8(int a, int b, int c);
};
struct G129_C_006BA120 {
    char pad_0xad[0x64];
    G129_B_006BA120* b;
    G129_A_006BA120* a;
    void F(int a1, int a2);
};
#pragma code_seg(".text$006BA120")
void G129_C_006BA120::F(int a1, int a2)
{
    G129_X_006BA120* x = 0;
    if (a->vfn_0x84(&x, a1, a2, 0x6a11bd2b)) {
        a->vfn_0x54(x, 1, 3);
        x->Release();
    }
    b->vfn_0xc8(a1, a2, 0);
}
#pragma code_seg()
