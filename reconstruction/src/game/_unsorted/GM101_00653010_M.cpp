struct G101S_00653010 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(int a);
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool vfn_0x48();
};
struct G101T_00653010 { void F65b140(G101S_00653010 *s); bool Write(G101S_00653010 *s); };
#pragma code_seg(".text$00653010")
bool G101T_00653010::Write(G101S_00653010 *s)
{
    s->vfn_0x1c(2);
    F65b140(s);
    return !s->vfn_0x48();
}
#pragma code_seg()
