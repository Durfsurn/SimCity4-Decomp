struct G229I_S_006124C0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void GetU16(unsigned short* p);
    virtual void vfn_0x20();
    virtual void GetU32(unsigned* p);
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool IsError();
};
struct G229I_Vec_006124C0 {
    unsigned* first; unsigned* finish; unsigned* eos;
    void Ins_0051CA60(unsigned* pos, unsigned* x, unsigned short* tag, int n, int b);
    void Push(unsigned* x, unsigned short* tag) {
        if (finish != eos) { if (finish) *finish = *x; ++finish; }
        else Ins_0051CA60(finish, x, tag, 1, 1);
    }
};
bool G229I_Read_005D9730(G229I_S_006124C0* s, unsigned id, unsigned* out, int f);
struct G229I_Net_006124C0 {
    char pad_0xad[0x1c];
    G229I_Vec_006124C0 v;
    bool Read_006124C0(G229I_S_006124C0* s);
};
#pragma code_seg(".text$006124C0")
bool G229I_Net_006124C0::Read_006124C0(G229I_S_006124C0* s)
{
    if (!s->IsError()) {
        unsigned short ver;
        s->GetU16(&ver);
        if (ver >= 1 && ver <= 1) {
            unsigned cnt;
            unsigned x;
            s->GetU32(&cnt);
            while (cnt != 0) {
                --cnt;
                if (!G229I_Read_005D9730(s, 0xa821ef94, &x, 0)) return false;
                v.Push(&x, &ver);
            }
            --cnt;
            return !s->IsError();
        }
    }
    return false;
}
#pragma code_seg()
