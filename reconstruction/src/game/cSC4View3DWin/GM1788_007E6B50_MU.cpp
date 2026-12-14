struct G287_Obj_007E6B50 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release();
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual bool Handle(int a, int b, int c, int d);
};
struct G287_P_007E6B50 { virtual void vfn_0x0(); virtual void v1_007E6B50(); virtual void v2_007E6B50(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void A(); virtual void B(); };
struct AR_007E6B50 { G287_Obj_007E6B50* p; AR_007E6B50(G287_Obj_007E6B50* q) : p(q) { if (p) p->AddRef(); } ~AR_007E6B50() { if (p) p->Release(); } G287_Obj_007E6B50* operator->() const { return p; } };
struct G287_V_007E6B50 { G287_Obj_007E6B50** b; G287_Obj_007E6B50** e; G287_Obj_007E6B50** c; unsigned size() const { return e - b; } G287_Obj_007E6B50*& operator[](unsigned i) { return b[i]; } };
struct G287_W_007E6B50 {
    char pad_0xad[0x110]; int f110; char pad_0x114[0x128-0x114]; G287_V_007E6B50 v1_007E6B50; G287_V_007E6B50 v2_007E6B50;
    bool Run(int a, int b, int c, int d);
};
#pragma code_seg(".text$007E6B50")
bool G287_W_007E6B50::Run(int a, int b, int c, int d)
{
    f110 = c;
    for (int i = v1_007E6B50.size() - 1; i >= 0 && (unsigned)i < v1_007E6B50.size(); --i)
    {
        AR_007E6B50 p(v1_007E6B50[i]);
        if (p->Handle(a, b, c, d))
            return true;
    }
    for (int j = v2_007E6B50.size() - 1; j >= 0 && (unsigned)j < v2_007E6B50.size(); --j)
    {
        AR_007E6B50 p(v2_007E6B50[j]);
        p->Handle(a, b, c, d);
    }
    G287_P_007E6B50* q = (G287_P_007E6B50*)((char*)this - 0xc);
    if (d > 0)
        ((G287_P_007E6B50*)((char*)this - 0xc))->A();
    else
        ((G287_P_007E6B50*)((char*)this - 0xc))->B();
    return true;
}
#pragma code_seg()
