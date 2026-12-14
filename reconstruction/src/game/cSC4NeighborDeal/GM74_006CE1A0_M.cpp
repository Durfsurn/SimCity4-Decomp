struct G74A_Dummy_006CE1A0 { virtual void vfn_0x0(); };
struct G74A_Date_006CE1A0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual unsigned Get();
};
struct G74A_Fld_006CE1A0 { void Set_009B2C1C(unsigned v); };
struct G74A_Deal_006CE1A0 {
    char pad_0xad[0x58];
    G74A_Fld_006CE1A0 a;
    char pad_0xad2[0x68 - 0x58 - 1];
    G74A_Fld_006CE1A0 b;
    void SetStartDate(G74A_Date_006CE1A0* d);
    void SetCurrentDate(G74A_Date_006CE1A0* d);
};
#pragma code_seg(".text$006CE1A0")
void G74A_Deal_006CE1A0::SetCurrentDate(G74A_Date_006CE1A0* d) { ((G74A_Fld_006CE1A0*)((char*)this + 0x68))->Set_009B2C1C(d->Get()); }
#pragma code_seg()
