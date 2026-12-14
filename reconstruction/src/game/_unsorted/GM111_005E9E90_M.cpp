struct IS111_005E9E90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual bool GetUint8(unsigned char *p); virtual void vfn_0x18();
    virtual bool GetUint16(unsigned short *p);
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool IsOk(); };
struct A111_005E9E90 {
    char pad_0xad[8]; unsigned val;
    bool Read(IS111_005E9E90 *s);
};
#pragma code_seg(".text$005E9E90")
bool A111_005E9E90::Read(IS111_005E9E90 *s)
{
    unsigned short v;
    s->GetUint16(&v);
    if (v != 1)
        return false;
    unsigned char c;
    s->GetUint8(&c);
    val = c;
    return !s->IsOk();
}
#pragma code_seg()
