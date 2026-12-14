struct G141M_00579400;
struct G141M_00579400 {
    virtual int vfn_0x0();
    virtual int AddRef();
    virtual int Release();
    virtual int vfn_0xc();
    virtual int vfn_0x10();
    virtual void SetType(unsigned t);
    virtual int vfn_0x18();
    virtual int vfn_0x1c();
    virtual int vfn_0x20();
    virtual int vfn_0x24();
    virtual int vfn_0x28();
    virtual void SetSub(unsigned t);
    virtual int vfn_0x30();
    virtual int vfn_0x34();
    virtual int vfn_0x38();
    virtual int vfn_0x3c();
    virtual void SetData(int d);
    virtual int vfn_0x44();
    virtual int vfn_0x48();
    virtual int vfn_0x4c();
    virtual int vfn_0x50();
    virtual int vfn_0x54();
    virtual int vfn_0x58();
    virtual int vfn_0x5c();
    virtual int vfn_0x60();
    virtual int vfn_0x64();
    virtual int vfn_0x68();
    virtual int vfn_0x6c();
    virtual int vfn_0x70();
    virtual int vfn_0x74();
    virtual int vfn_0x78();
    virtual int vfn_0x7c();
    virtual int vfn_0x80();
    virtual void SetSrc(void* s);
    G141M_00579400* Ctor();
};
struct G141Srv_00579400 {
    virtual int vfn_0x0();
    virtual int vfn_0x4();
    virtual int vfn_0x8();
    virtual int vfn_0xc();
    virtual void Post(G141M_00579400* m, int f);
};
void* G141Alloc_00579400(unsigned n);
extern G141Srv_00579400* DAT_00b43ccc;
struct G141F_00579400 {
    char pad_0xad[0xcc];
    int phase;
    void SetPhase(int v);
};
#pragma code_seg(".text$00579400")
void G141F_00579400::SetPhase(int v) {
    if (phase != v) {
        phase = v;
        G141M_00579400* m = (G141M_00579400*)G141Alloc_00579400(0x2c);
        G141M_00579400* o = m ? m->Ctor() : 0;
        o->AddRef();
        o->SetType(0xa9c7cab6);
        o->SetSrc(this);
        o->SetSub(0x621cda33);
        o->SetData(v);
        DAT_00b43ccc->Post(o, 0);
        o->Release();
    }
}
#pragma code_seg()
