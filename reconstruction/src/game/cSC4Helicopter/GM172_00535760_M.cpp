struct G172A_00535760 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void S84(int a, float b);
    virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
    virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void SD0(int a, int b, float c, int d, int e, int f, int g);
};
struct G172B_00535760 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual G172A_00535760* A24(void* p, float f);
    virtual G172A_00535760* A28(void* p, float f);
    virtual void A2c(int x);
};
struct G172C_00535760 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void M2c(int x);
};
struct G172H_00535760 {
    char pad_0xad[0x40]; int f40;
    void F();
};
extern G172B_00535760* DAT_00b43d70;
#pragma code_seg(".text$00535760")
void G172H_00535760::F()
{
    G172B_00535760* s = DAT_00b43d70;
    G172A_00535760* a = s->A24(&f40, 20.0f);
    G172C_00535760* b = (G172C_00535760*)s->A28(&f40, 20.0f);
    if (b) {
        unsigned i = 0;
        while (b && i < 5) {
            i++;
            b->M2c(1);
            b = (G172C_00535760*)s->A28(&f40, 20.0f);
        }
    } else if (a) {
        a->S84(0, 0.2f);
        a->SD0(7, 0, 5000.0f, 1, 0, 0, 0);
    }
}
#pragma code_seg()
