struct G174_Msg_00743380 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release();
    virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void S1(unsigned v);
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void S2(unsigned v);
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void S3(unsigned v);
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void S4(unsigned v);
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void S5(unsigned v);
    G174_Msg_00743380* Ctor_009134D6();
};
struct G174_MS_00743380 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void Post(G174_Msg_00743380* m, int f);
};
extern G174_MS_00743380* DAT_00b43ccc;
void* __cdecl G174_New_009133DA(unsigned);
#pragma code_seg(".text$00743380")
void G174F_00743380(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e)
{
    G174_MS_00743380* ms = DAT_00b43ccc;
    if (ms) {
        G174_Msg_00743380* p = (G174_Msg_00743380*)G174_New_009133DA(0x2c);
        G174_Msg_00743380* m = p ? p->Ctor_009134D6() : 0;
        m->AddRef();
        m->S1(a);
        m->S2(b);
        m->S3(c);
        m->S4(d);
        m->S5(e);
        ms->Post(m, 0);
        m->Release();
    }
}
#pragma code_seg()
