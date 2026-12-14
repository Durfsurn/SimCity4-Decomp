struct G136Rec_007CC5B0;
struct G136Svc_007CC5B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();  virtual void Add(void*); };
struct G136Ref_007CC5B0 {
    G136Svc_007CC5B0* p;
    void Dtor_004495C0();
};
struct G136Msg_007CC5B0 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void S14(unsigned);
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();  virtual void S30(void*);
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();  virtual void S44(void*);
    G136Msg_007CC5B0* Ctor_009134D6();
};
void* __cdecl New_009133DA(unsigned n);
struct G136Mgr_007CC5B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();  virtual void Q14(unsigned, unsigned, G136Ref_007CC5B0*); };
G136Mgr_007CC5B0* __cdecl Mgr_008793EC();
struct G136C_007CC5B0 {
    char pad_0xad[0x100];
    int a[4];
    int b[4];
    void F();
};
#pragma code_seg(".text$007CC5B0")
void G136C_007CC5B0::F()
{
    G136Ref_007CC5B0 ref;
    ref.p = 0;
    G136Mgr_007CC5B0* m = Mgr_008793EC();
    if (m) m->Q14(0x4fa845b, 0x652294c7, &ref);
    void* mem = New_009133DA(0x2c);
    G136Msg_007CC5B0* n;
    if (mem) n = ((G136Msg_007CC5B0*)mem)->Ctor_009134D6(); else n = 0;
    if (n) n->AddRef();
    n->S14(0xa6b79620);
    n->S30(&a);
    n->S44(&b);
    ref.p->Add(n);
    n->Release();
    ref.Dtor_004495C0();
}
#pragma code_seg()
