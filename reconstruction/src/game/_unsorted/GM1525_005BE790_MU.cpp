//@@block 005BE790
struct IS_5BE790_005BE790 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual bool GetUint16(unsigned short &v);
    virtual void vfn_0x20();
    virtual bool GetUint32(unsigned &v);
    virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual bool GetFloat32(float &v);
};
struct C_5BE790_005BE790 {
    virtual void v0_005BE790();
    int m4, m8;
    unsigned m0c;
    unsigned m10;
    float m14, m18;
    void Read(IS_5BE790_005BE790 *s);
};
#pragma code_seg(".text$005BE790")
void C_5BE790_005BE790::Read(IS_5BE790_005BE790 *s)
{
    unsigned short version;
    s->GetUint16(version);
    unsigned v;
    s->GetUint32(v);
    m0c = v & 1;
    s->GetUint32(m10);
    s->GetFloat32(m14);
    s->GetFloat32(m18);
}
#pragma code_seg()


