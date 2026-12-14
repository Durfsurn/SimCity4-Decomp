struct G150L_005FB550 {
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
    virtual void Pop(int n);
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual int Get(int i);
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
    virtual void A(int a);
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void B(int a);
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
    virtual void vfn_0xc8();
    virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual void vfn_0xd4();
    virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual void vfn_0xe0();
    virtual void vfn_0xe4();
    virtual void vfn_0xe8();
    virtual void vfn_0xec();
    virtual void vfn_0xf0();
    virtual void vfn_0xf4();
    virtual void vfn_0xf8();
    virtual void vfn_0xfc();
    virtual void vfn_0x100();
    virtual void vfn_0x104();
    virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void vfn_0x114();
    virtual void vfn_0x118();
    virtual void vfn_0x11c();
    virtual void vfn_0x120();
    virtual void vfn_0x124();
    virtual bool Nil(int i);
};
#pragma code_seg(".text$005FB550")
bool __cdecl G150F_005FB550(G150L_005FB550* L, int a, int* out, int b)
{
    bool r = false;
    L->A(a);
    L->B(b);
    if (!L->Nil(-1)) {
        *out = L->Get(-1);
        r = true;
    } else {
        *out = 0;
    }
    L->Pop(1);
    return r;
}
#pragma code_seg()
