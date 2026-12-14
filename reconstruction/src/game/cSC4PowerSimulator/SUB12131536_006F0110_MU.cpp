#include <vector>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IObj_006F0110 { V1 V1 virtual void Release(); };
struct IOcc_006F0110 { V1 V1 virtual void Release(); V1 V1 V1 virtual void SetSim(int); };
struct IMgr_006F0110 { V1 V1 virtual void Release(); V1 virtual void Shutdown(); };
struct IMsgTarget_006F0110 { V1 };
struct IMsgServer_006F0110 { V4 V1 V1 virtual void RemoveNotification(IMsgTarget_006F0110* t, unsigned id); };
struct IView_006F0110 { V16 V4 virtual void Remove(IMsgTarget_006F0110* t); };
struct IApp_006F0110 { V16 V16 V16 V1 V1 virtual IView_006F0110* GetView(); };
extern IMsgServer_006F0110* g_b43ccc_006F0110;
extern IApp_006F0110* g_b43cec_006F0110;
void __cdecl GZDeleteArray_006F0110(void* p);
struct Plant_006F0110 { int id; IObj_006F0110* obj; };
struct Rec84_006F0110;
struct Vec84_006F0110 { Rec84_006F0110* b; Rec84_006F0110* e; Rec84_006F0110* c; Rec84_006F0110* erase(Rec84_006F0110* f, Rec84_006F0110* l); };
struct cSC4PowerSimulator_006F0110
{
    void* vt;
    IMsgTarget_006F0110 target;
    char pad_u1[4];
    bool mActive;
    bool mInit;
    char pad_0xe[0x18 - 0xe];
    IObj_006F0110* m18;
    IObj_006F0110* m1c;
    IObj_006F0110* m20;
    char pad_0x24[4];
    IObj_006F0110* m28;
    IObj_006F0110* m2c;
    IObj_006F0110* m30;
    IObj_006F0110* m34;
    char pad_0x38[0x80 - 0x38];
    IMgr_006F0110* m80;
    Vec84_006F0110 m84;
    char pad_0x90[0x298 - 0x90];
    std::list<Plant_006F0110> m298;
    std::vector<IOcc_006F0110*> m29c;
    char pad_0x2a8[0x2b8 - 0x2a8];
    int m2b8, m2bc;
    char pad_0x2c0[4];
    void* m2c4;
    void* m2c8;
    char pad_0x2cc[4];
    void* m2d0;
    void* m2d4;
    bool Shutdown();
};
#pragma code_seg(".text$006F0110")
bool cSC4PowerSimulator_006F0110::Shutdown()
{
    if (mInit)
    {
        mInit = false;
        if (m18) { m18->Release(); m18 = 0; }
        if (m28) { m28->Release(); m28 = 0; }
        if (m34) { m34->Release(); m34 = 0; }
        if (m2c) { m2c->Release(); m2c = 0; }
        if (m20) { m20->Release(); m20 = 0; }
        if (m1c) { m1c->Release(); m1c = 0; }
        IMsgServer_006F0110* ms = g_b43ccc_006F0110;
        if (ms)
        {
            ms->RemoveNotification(&target, 0x99ef1142);
            ms->RemoveNotification(&target, 0x99ef1143);
            ms->RemoveNotification(&target, 0x7699455);
            ms->RemoveNotification(&target, 0xca1b151c);
            ms->RemoveNotification(&target, 0x278e6003);
            ms->RemoveNotification(&target, 0xc2c09554);
            ms->RemoveNotification(&target, 0xe8bda2e7);
            ms->RemoveNotification(&target, 0xea418d8f);
            ms->RemoveNotification(&target, 0x6ac284f3);
            ms->RemoveNotification(&target, 0x26d31ec1);
        }
        IView_006F0110* v = g_b43cec_006F0110->GetView();
        if (v)
            v->Remove(&target);
    }
    if (mActive)
    {
        mActive = false;
        for (std::list<Plant_006F0110>::iterator it = m298.begin(), ie = m298.end(); it != ie; ++it)
            (*it).obj->Release();
        m298.clear();
        for (std::vector<IOcc_006F0110*>::iterator o = m29c.begin(), oe = m29c.end(); o != oe; ++o)
        {
            IOcc_006F0110* p = *o;
            p->SetSim(0);
            p->Release();
        }
        m29c.clear();
        m2b8 = 0;
        m2bc = 0;
        if (m2c8) { GZDeleteArray_006F0110(m2c8); m2c8 = 0; }
        if (m2c4) { GZDeleteArray_006F0110(m2c4); m2c4 = 0; }
        if (m2d4) { GZDeleteArray_006F0110(m2d4); m2d4 = 0; }
        if (m2d0) { GZDeleteArray_006F0110(m2d0); m2d0 = 0; }
        if (m80) { m80->Shutdown(); m80->Release(); m80 = 0; }
        if (m30) { m30->Release(); m30 = 0; }
        m84.erase(m84.b, m84.e);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
