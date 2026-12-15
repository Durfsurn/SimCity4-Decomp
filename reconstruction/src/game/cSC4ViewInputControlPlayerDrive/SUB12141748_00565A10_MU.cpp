//@@block 00565A10
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cIRef_00565A10 { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cITarget_00565A10 { int vp; int pad_0x4; };
struct cIMsgServ_00565A10 { V4 V1 virtual bool AddNotification(cITarget_00565A10*, unsigned); };            // +0x14
struct cIScaleSrc_00565A10 : cIRef_00565A10 { V1 V1 V1 virtual float GetScale(); };                          // +0x18
struct cIStrList_00565A10 { V4 V1 V1 virtual void Add(cRZString*); };                              // +0x18
struct cICity_00565A10 { V16 V16 V4 V4 V1 V1 V1
    virtual cIRef_00565A10* GetA();     // +0xac
    virtual cIRef_00565A10* GetB();     // +0xb0
    virtual cIRef_00565A10* GetC();     // +0xb4
    virtual cIRef_00565A10* GetD();     // +0xb8
    V1 virtual cIRef_00565A10* GetE();  // +0xc0
};
struct cIView_00565A10;
struct cIViewSvc_00565A10 { V16 V16 virtual void Register(cIView_00565A10*, int, int); };                    // +0x80
struct cIWinSrc_00565A10 { V16 V4 V1 V1 virtual cIRef_00565A10* GetWin(); };                                // +0x58
struct cIUnkAny_00565A10 : cIRef_00565A10 { virtual void Set(unsigned); };                                    // +0xc
struct cIFinder_00565A10 { V1 V1 V1 virtual bool Find(unsigned*, unsigned, cIUnkAny_00565A10**, int, int); }; // +0xc
struct cIMaker_00565A10 { V16 V4 V4 V4 V1 V1 V1 virtual cIRef_00565A10* Make(); };                          // +0x7c
struct cIGZCOM { V1 V1 V1 virtual bool GetClassObject(unsigned, unsigned, void*); };       // +0xc
struct cIHost_00565A10 { V16 V16 virtual void Attach(cIRef_00565A10*); };                                    // +0x80
struct cIFW_00565A10 { V4 V1 virtual bool GetSystemService(unsigned, unsigned, void*); };           // +0x14
struct cICmdTable_00565A10 { V4 V1 V1 V1 virtual void AddCommands(void*, int); };                  // +0x1c
struct CmdEntry_00565A10 { unsigned id; int a, b; };

struct cIView_00565A10 : cIRef_00565A10 { void Setup(); };   // 0x5633C0
struct cView4c_00565A10 : cIView_00565A10 { char pad_0x4[0x48]; cView4c_00565A10(); };     // 0x5649D0

struct cRefPair_00565A10 { int vt0, vt1, x; void Construct(); };  // ctor 0x5EA080
extern char PTR_FUN_00a9d894[], PTR_FUN_00a9d87c[], PTR_FUN_00a8fe14[], PTR_FUN_00a8fdfc_00565A10[];

struct cSvcPtr_00565A10 { cICmdTable_00565A10* p; void Release(); };   // 0x562DD0

void* __cdecl FUN_005e55e0_00565A10(unsigned);
cIMsgServ_00565A10* __cdecl FUN_00602600_00565A10();
cIStrList_00565A10* __cdecl FUN_00913bee_00565A10();
cIGZCOM* __cdecl FUN_0090ddf1_00565A10();
cIFW_00565A10* __cdecl FUN_008793ec_00565A10();

extern cIScaleSrc_00565A10* DAT_00b43cf4_00565A10;
extern cICity_00565A10* DAT_00b43cec_00565A10;
extern cIViewSvc_00565A10* DAT_00b43dd0_00565A10;
extern cIWinSrc_00565A10* DAT_00b43d04_00565A10;
extern cIMsgServ_00565A10* DAT_00b43ccc_00565A10;
extern cIRef_00565A10* DAT_00b43d54_00565A10;
extern cIRef_00565A10* DAT_00b43d5c_00565A10;
extern cIFinder_00565A10* DAT_00b43ca8_00565A10;
extern cIMaker_00565A10* DAT_00b43dc4_00565A10;
extern CmdEntry_00565A10 DAT_00b0a110_00565A10[3];

struct cWin46_00565A10 { void FUN_0046d3a0(int, int); };

struct cSC4ViewInputControlPlayerDrive_00565A10 {
    void* vp;
    bool initialized;               // +0x4
    char pad_0x5[0x17];
    cIHost_00565A10* host;                   // +0x1c
    char pad_0x20[8];
    cITarget_00565A10 target;                // +0x28
    cRZAutoRefCount<cIRef_00565A10> r30;     // +0x30
    cRZAutoRefCount<cIRef_00565A10> win;     // +0x34
    char pad_0x38[0x30];
    cIScaleSrc_00565A10* scaleSrc;           // +0x68
    float scale;                    // +0x6c
    float invScale;                 // +0x70
    cRZString* str74;
    cRZString* str78;
    cRZString* str7c;
    cRZString* str80;
    cIRef_00565A10* pair84;
    cIRef_00565A10* pair88;
    cRZAutoRefCount<cIRef_00565A10> a8c, a90, a94, a98;
    cRZAutoRefCount<cIView_00565A10> view;   // +0x9c
    cRZAutoRefCount<cIRef_00565A10> aa0;
    char pad_0xa4[8];
    cRZAutoRefCount<cIRef_00565A10> aac, ab0;
    cIRef_00565A10* made;                    // +0xb4
    cIUnkAny_00565A10* obj;                  // +0xb8

    void BaseInit_00565A10();                // 0x5FB1D0
    bool Init();
};

#pragma code_seg(".text$00565A10")
bool cSC4ViewInputControlPlayerDrive_00565A10::Init()
{
    if (!initialized) {
        BaseInit_00565A10();
        FUN_00602600_00565A10()->AddNotification(&target, 0xff);
        if (!scaleSrc) {
            scaleSrc = DAT_00b43cf4_00565A10;
            scaleSrc->AddRef();
            float s = scaleSrc->GetScale();
            scale = s;
            invScale = 1.0f / s;
        }
        if (!pair84) {
            cRefPair_00565A10* n = (cRefPair_00565A10*)FUN_005e55e0_00565A10(0xc);
            cIRef_00565A10* p;
            if (n) { n->Construct(); n->vt0 = (int)PTR_FUN_00a9d894; n->vt1 = (int)PTR_FUN_00a9d87c; p = (cIRef_00565A10*)n; }
            else p = 0;
            pair84 = p;
            p->AddRef();
        }
        if (!pair88) {
            cRefPair_00565A10* n = (cRefPair_00565A10*)FUN_005e55e0_00565A10(0xc);
            cIRef_00565A10* p;
            if (n) { n->Construct(); n->vt0 = (int)PTR_FUN_00a8fe14; n->vt1 = (int)PTR_FUN_00a8fdfc_00565A10; p = (cIRef_00565A10*)n; }
            else p = 0;
            pair88 = p;
            p->AddRef();
        }
        str74 = new cRZString; str74->AddRef();
        str78 = new cRZString; str78->AddRef();
        str7c = new cRZString; str7c->AddRef();
        str80 = new cRZString; str80->AddRef();
        cIStrList_00565A10* list = FUN_00913bee_00565A10();
        if (list) {
            list->Add(str80);
            list->Add(str74);
            list->Add(str7c);
            list->Add(str78);
        }
        a8c = DAT_00b43cec_00565A10->GetA();
        a90 = DAT_00b43cec_00565A10->GetB();
        a94 = DAT_00b43cec_00565A10->GetC();
        a98 = DAT_00b43cec_00565A10->GetD();
        r30 = 0;
        cIViewSvc_00565A10* svc = DAT_00b43dd0_00565A10;
        view = new cView4c_00565A10;
        view->Setup();
        svc->Register(view, 5, 1000);
        if (DAT_00b43d04_00565A10)
            win = DAT_00b43d04_00565A10->GetWin();
        if (cIMsgServ_00565A10* ms = DAT_00b43ccc_00565A10) {
            ms->AddNotification(&target, 0xa6b79602);
            for (unsigned i = 0; i < 3; i++)
                ms->AddNotification(&target, DAT_00b0a110_00565A10[i].id);
        }
        if (win)
            ((cWin46_00565A10*)(cIRef_00565A10*)win)->FUN_0046d3a0(4, 0);
        aac = DAT_00b43d54_00565A10;
        aa0 = DAT_00b43d5c_00565A10;
        ab0 = DAT_00b43cec_00565A10->GetE();
        if (host) {
            unsigned key[3] = { 0xa2e3d533, 0x6a231eaa, 0xc0eaad0 };
            cIUnkAny_00565A10* found = 0;
            if (DAT_00b43ca8_00565A10->Find(key, 0x42e3ea4b, &found, 0, 0)) {
                made = DAT_00b43dc4_00565A10->Make();
                if (made)
                    made->AddRef();
                if (FUN_0090ddf1_00565A10()->GetClassObject(0x42e967be, 0xe2c1b3c4, &obj))
                    found->Set((unsigned)obj);
                host->Attach((cIRef_00565A10*)obj);
            }
            if (found)
                found->Release();
        }
        cSvcPtr_00565A10 cmds;
        cmds.p = 0;
        if (cIFW_00565A10* fw = FUN_008793ec_00565A10())
            fw->GetSystemService(0xeb903a32, 0xcb90253a, &cmds.p);
        cmds.p->AddCommands(DAT_00b0a110_00565A10, 3);
        cmds.Release();
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
