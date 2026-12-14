struct G150I_0082FA50 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual int Query(int k, int a, int b);
};
struct G150T_0082FA50 {
    char pad_0xad[0x28];
    G150I_0082FA50* f28;
    void A(int a, int b);
    void B(int a, int b);
    void F(int a, int b);
};
#pragma code_seg(".text$0082FA50")
void G150T_0082FA50::F(int a, int b)
{
    switch (f28->Query(2, a, b)) {
    case 0: return;
    case 1: B(a, b); return;
    case 2: A(a, b); return;
    }
}
#pragma code_seg()
