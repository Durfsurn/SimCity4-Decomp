struct G129_O_0057D180 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G129_I_0057D180 {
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
    virtual char Q(G129_O_0057D180** o, int a, G129_O_0057D180* b, int c);
};
extern G129_I_0057D180* DAT_00b43d0c;
struct G129_P_0057D180 { int M(G129_O_0057D180* o); };
struct G129_C_0057D180 {
    char pad_0xad[0x1c];
    int f;
    int F(int a1, G129_O_0057D180* a2);
};
#pragma code_seg(".text$0057D180")
int G129_C_0057D180::F(int a1, G129_O_0057D180* a2)
{
    if (!DAT_00b43d0c->Q(&a2, a1, a2, f)) return 0;
    int r = ((G129_P_0057D180*)((char*)this - 8))->M(a2);
    a2->Release();
    return r;
}
#pragma code_seg()
