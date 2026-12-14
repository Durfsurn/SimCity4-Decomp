struct cIGZSerializable {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual bool IsTransient(int what);
};
struct cIGZOStream {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetUint16(unsigned short v);
    virtual void vfn_0x20();
    virtual void SetUint32(unsigned int v);
    virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void SetFloat32(float v);
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool GetError();
};
void WriteSerializable(cIGZOStream* s, cIGZSerializable* obj); // 0x5d99a0
void WriteBool(cIGZOStream* s, bool b);                        // 0x5d9fd0

struct cSC4LotRecord {
    void* vtbl;
    int m4;
    cIGZSerializable* object;
    unsigned int mc;
    float m10;
    bool m14;
    unsigned int m18;
    unsigned int m1c;
    unsigned int m20;
    bool Write(cIGZOStream* s);
};
// @place 00509D00 ?Write@cSC4LotRecord@@QAE_NPAUcIGZOStream@@@Z
bool cSC4LotRecord::Write(cIGZOStream* s)
{
    s->SetUint16(3);
    if (object && object->IsTransient(8))
        WriteSerializable(s, 0);
    else
        WriteSerializable(s, object);
    s->SetUint32(mc);
    s->SetFloat32(m10);
    WriteBool(s, m14);
    s->SetUint32(m18);
    s->SetUint32(m1c);
    s->SetUint32(m20);
    return !s->GetError();
}
// submitted: noratheexplora
