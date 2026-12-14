//@@block 006DAB60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4

struct cISCPropertyHolder_006DAB60;
bool __cdecl GetPropertyValue_006DAB60(cISCPropertyHolder_006DAB60*, unsigned long, float&);
struct IOccW_006DAB60 { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual cISCPropertyHolder_006DAB60* GetPropertyHolder(); };
struct WInfo_006DAB60 { char d[0x1c]; float dist; };
struct IWaterMgr_006DAB60 { V16 V16 V16 V1 V1 V1 virtual bool fcc(cISCPropertyHolder_006DAB60*, unsigned long, WInfo_006DAB60*); };
extern IWaterMgr_006DAB60* g_b43d64_006DAB60;
struct IPlumbGrid_006DAB60 { V16 V8 V4 virtual bool f70(cISCPropertyHolder_006DAB60*, unsigned long); };
struct WNode_006DAB60 { WNode_006DAB60* next; char pad_u1[0x30]; IOccW_006DAB60* occ; };
struct Dist_006DAB60 { float v; };
struct cSC4PlumbingSimulator_006DAB60 {
    char pad_u2[0xa4];
    IPlumbGrid_006DAB60* a4;
    char pad_0xa8[0x14];
    WNode_006DAB60* bc;
    void FindWaterBuildings(IOccW_006DAB60** outNear, Dist_006DAB60* outDist, IOccW_006DAB60** outBig, int* outPct);
};
__forceinline const float& fmax__006DAB60(const float& a, const float& b) { return a < b ? b : a; }

#pragma code_seg(".text$006DAB60")
void cSC4PlumbingSimulator_006DAB60::FindWaterBuildings(IOccW_006DAB60** outNear, Dist_006DAB60* outDist, IOccW_006DAB60** outBig, int* outPct)
{
    IWaterMgr_006DAB60* mgr = g_b43d64_006DAB60;
    IOccW_006DAB60* nearest = 0;
    IOccW_006DAB60* big = 0;
    float bestRatio = 0.0f;
    Dist_006DAB60 bestDist; bestDist.v = 2.0f;
    WNode_006DAB60* hdr = bc;
    WNode_006DAB60* n = hdr->next;
    if (n == hdr)
        return;
    do
    {
        cISCPropertyHolder_006DAB60* ph = n->occ->GetPropertyHolder();
        WInfo_006DAB60 info;
        info.dist = 0.0f;
        if (mgr->fcc(ph, 0xca58c9d5, &info) && a4->f70(ph, 0xca58c9d5) && info.dist < bestDist.v)
        {
            IOccW_006DAB60* o = n->occ;
            if (o != nearest)
            {
                IOccW_006DAB60* old = nearest;
                if (o)
                    o->AddRef();
                nearest = o;
                if (old)
                    old->Release();
            }
            bestDist.v = info.dist;
        }
        float cap = 0.0f;
        float b = 99.0f;
        float a = 99.0f;
        GetPropertyValue_006DAB60(ph, 0xc910b4cf, cap);
        GetPropertyValue_006DAB60(ph, 0xea1cf221, b);
        GetPropertyValue_006DAB60(ph, 0xea1cf222, a);
        cap = cap / fmax__006DAB60(a, b);
        if (bestRatio < cap)
        {
            IOccW_006DAB60* o = n->occ;
            if (o != big)
            {
                IOccW_006DAB60* old = big;
                if (o)
                    o->AddRef();
                big = o;
                if (old)
                    old->Release();
            }
            bestRatio = cap;
        }
        n = n->next;
    }
    while (n != hdr);
    if (big && outBig)
    {
        *outBig = big;
        big->AddRef();
        *outPct = (int)(bestRatio * 100.0f);
    }
    if (nearest && outNear)
    {
        *outNear = nearest;
        nearest->AddRef();
        *outDist = bestDist;
    }
    if (big)
        big->Release();
    if (nearest)
        nearest->Release();
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
// improves: 006DAB60
// submitted: noratheexplora
