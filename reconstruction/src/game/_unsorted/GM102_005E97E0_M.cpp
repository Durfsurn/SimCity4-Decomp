struct G102L_S_005E97E0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void Rd(unsigned short* p);
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool Rd2();
};
struct G102L_005E97E0 { bool Read(G102L_S_005E97E0* s); };
#pragma code_seg(".text$005E97E0")
bool G102L_005E97E0::Read(G102L_S_005E97E0* s) {
    unsigned short v;
    s->Rd(&v);
    if (v != 3) return false;
    return !s->Rd2();
}
#pragma code_seg()
