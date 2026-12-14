extern char PTR_FUN_00a9023c_004BAAB0;
extern char PTR_FUN_00a90224_004BAAB0;
struct cIGZUnknown { virtual int QueryInterface(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct cIView_004BAAB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void SetRotation(int r); };
struct cIApp_004BAAB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual cIView_004BAAB0* GetView(); };
struct cIMsgServer_004BAAB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual bool AddNotification(void* target, unsigned id); };
extern cIApp_004BAAB0* DAT_00b43cec_004BAAB0;
extern cIMsgServer_004BAAB0* DAT_00b43ccc_004BAAB0;
void* G20NewArray_004BAAB0(unsigned n);
inline void* operator new(unsigned, void* p) { return p; }
struct cPair5_004BAAB0 { int a, b; void Init(unsigned n); };
struct cCursorObj_004BAAB0 {
    int a, b, c;
    void Base5ea080_004BAAB0();
    cCursorObj_004BAAB0() { Base5ea080_004BAAB0(); *(void**)this = &PTR_FUN_00a9023c_004BAAB0; ((void**)this)[1] = &PTR_FUN_00a90224_004BAAB0; }
};
struct cSC4ViewInputControlCityScroll_004BAAB0 {
    void* vt; char initialized; char pad_u1[7]; unsigned mc; unsigned m10; char pad_0x14[0x28 - 0x14];
    char target[4]; int rotation; char pad_0x30[0x40 - 0x30]; cPair5_004BAAB0 m40; char pad_0x48[0x58 - 0x48]; unsigned m58;
    char pad_0x5c[0x74 - 0x5c]; char m74; char pad_0x75[3]; cIGZUnknown* m78;
    bool M5fb1d0_004BAAB0();
    void M4ba8b0_004BAAB0();
    bool Init();
};
#pragma code_seg(".text$004BAAB0")
bool cSC4ViewInputControlCityScroll_004BAAB0::Init()
{
    if (!initialized)
    {
        mc = 0x68e1900a;
        m10 = 1;
        switch (rotation)
        {
        case 1:
        case 5:
            m10 = 0x2e43537;
            break;
        case 0:
        case 6:
            m10 = 0xc2e4353d;
            break;
        }
        m58 = m10;
        DAT_00b43cec_004BAAB0->GetView()->SetRotation(rotation);
        m40.Init(4);
        M5fb1d0_004BAAB0();
        cIMsgServer_004BAAB0* ms = DAT_00b43ccc_004BAAB0;
        if (ms)
        {
            ms->AddNotification(target, 0x9c8b8ea);
            ms->AddNotification(target, 0xe94671eb);
            ms->AddNotification(target, 0xe94671ec);
            ms->AddNotification(target, 0xe94671ed);
            ms->AddNotification(target, 0x894671f6);
        }
        m74 = 1;
        M4ba8b0_004BAAB0();
        m78 = (cIGZUnknown*)new (G20NewArray_004BAAB0(0xc)) cCursorObj_004BAAB0;
        m78->AddRef();
    }
    return true;
}
#pragma code_seg()
// submitted: m1-a; model claude-opus-5-5
