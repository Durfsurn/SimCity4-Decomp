struct G102J_D_0082C4E0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void A(); virtual void B();
};
struct G102J_0082C4E0 {
    char pad_0xad[0x28]; G102J_D_0082C4E0* dev; char pad_0x2c[0x78-0x2c]; int cnt;
    void Suspend();
};
#pragma code_seg(".text$0082C4E0")
void G102J_0082C4E0::Suspend() {
    cnt++;
    dev->A();
    dev->B();
}
#pragma code_seg()
