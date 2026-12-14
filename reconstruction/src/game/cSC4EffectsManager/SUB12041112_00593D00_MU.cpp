struct IA { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual bool IsOn(); };
struct IB_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void Begin(); virtual void End(); };
struct IC_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void Notify(); };
struct Pair { float a; float b; };
struct ID { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual float GetTime(Pair* p); };
struct IF_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual int Find(int id); };
struct IE_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual IF_00593D00* Get(int); };
struct CDate_00593D00 { int x, y; CDate_00593D00(); int GetMonth(); int GetDay(); };
IE_00593D00* GetThing_00593D00();
struct cView_00593D00 {
    char pad_u1[0x94];
    IB_00593D00 b94;
    char pad_0x98[0xb88 - 0x98];
    ID* mB88;
    char mB8C;
    char pad_0xb8d[0xc78 - 0xb8d];
    IA* mC78;
    IC_00593D00* mC7C;
    char pad_0xc80[0xca8 - 0xc80];
    float mCA8;
    int mCAC;
    float mCB0;
    char pad_0xcb4[0xdbc - 0xcb4];
    int mDBC;
    int mDC0;
    void F58e4e0_00593D00();
    void F593b90_00593D00();
    void F58dd30_00593D00();
    void Update();
};
#pragma code_seg(".text$00593D00")
void cView_00593D00::Update()
{
    if (mC78 && mC78->IsOn()) {
        b94.Begin();
        F58e4e0_00593D00();
        b94.End();
        mB8C = 1;
        F593b90_00593D00();
        mB8C = 0;
        mC7C->Notify();
    }
    if (mB88) {
        Pair t;
        t.a = 0;
        t.b = 0;
        mB88->GetTime(&t);
        mCA8 = t.a;
        mCAC = 0;
        mCB0 = t.b;
        CDate_00593D00 d;
        if (d.GetMonth() == 12 && d.GetDay() == 25) {
            IE_00593D00* e = GetThing_00593D00();
            if (e) {
                IF_00593D00* f = e->Get(0);
                if (mDBC == -1)
                    mDBC = f->Find(0x7f94207);
                mDC0 = 0;
                F58dd30_00593D00();
            }
        }
    }
}
#pragma code_seg()

// submitted: pilot1-a; model claude-opus-5-5
