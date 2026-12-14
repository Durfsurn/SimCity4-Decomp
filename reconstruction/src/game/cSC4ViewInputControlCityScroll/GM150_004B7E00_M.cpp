struct G150Z_004B7E00 {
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
    virtual void vfn_0x40(void* p);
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
    virtual void* vfn_0x88(unsigned id);
};
struct G150Y_004B7E00 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual G150Z_004B7E00* Get();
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
    virtual void Fn34b();
};
struct G150R_004B7E00 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G150T_004B7E00 {
    char pad_0xad0[4]; bool f4; char pad_0xad5[0x17]; G150Y_004B7E00* f1c; char pad_0xad20[0x19]; bool f39; char pad_0xad3a[2]; G150R_004B7E00* f3c;
    void A(); void B();
    bool Shutdown();
};
#pragma code_seg(".text$004B7E00")
bool G150T_004B7E00::Shutdown()
{
    if (f4) {
        void* p = f1c->Get()->vfn_0x88(0x48e945b4);
        if (!f39) A();
        f1c->Fn34b();
        if (p) f1c->Get()->vfn_0x40(p);
        if (f3c) { f3c->Release(); f3c = 0; }
        B();
    }
    return true;
}
#pragma code_seg()
