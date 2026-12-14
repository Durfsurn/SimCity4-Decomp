struct I_0082F970 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual int Query(int k, int a, int b); };
struct T_0082F970 {
    char pad_0xad[0x28];
    I_0082F970* f28;
    void A_0082CAE0(int a, int b);
    void B_0082EBA0(int a, int b);
    void F(int a, int b);
};
#pragma code_seg(".text$0082F970")
void T_0082F970::F(int a, int b)
{
    switch (f28->Query(0, a, b)) {
    case 0: return;
    case 1: B_0082EBA0(a, b); return;
    case 2: A_0082CAE0(a, b); return;
    }
}
#pragma code_seg()
