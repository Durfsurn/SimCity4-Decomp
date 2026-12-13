#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct PH6EC_006EC820 { V4 V4 V1 virtual void* GetProperty(unsigned id); };
struct Occ6EC_006EC820 { V4 V1 V1 virtual PH6EC_006EC820* GetPropertyHolder(); };
extern "C" void __cdecl Free6EC_006EC820(void* p);
struct RC6EC_006EC820 {
    void* data; int b, c, d;
    RC6EC_006EC820();
    ~RC6EC_006EC820() { if (data) Free6EC_006EC820(data); }
    bool SetData(void* p);
    float GetOutputValue(float x);
};
extern "C" bool __cdecl GetPropertyValue6EC_006EC820(PH6EC_006EC820* ph, unsigned id, float* v);
struct Pct_006EC820 { float v; Pct_006EC820() {} Pct_006EC820(float f) : v(f) {} };
extern Pct_006EC820 g_b4a5b0_006EC820;
struct PS6EC_006EC820 { Pct_006EC820 GetCurrentPlantConditionPercent(Occ6EC_006EC820* o); };
#pragma code_seg(".text$006EC820")
Pct_006EC820 PS6EC_006EC820::GetCurrentPlantConditionPercent(Occ6EC_006EC820* o)
{
    Pct_006EC820 d = g_b4a5b0_006EC820;
    if (o == 0) {
    } else {
        PH6EC_006EC820* ph = o->GetPropertyHolder();
        void* p = ph->GetProperty(0x8a1e07ee);
        if (p) {
            RC6EC_006EC820 cv;
            cv.SetData(p);
            float v = 0;
            GetPropertyValue6EC_006EC820(ph, 0xc910b4cf, &v);
            d = cv.GetOutputValue(v);
        }
    }
    return d;
}
#pragma code_seg()
// submitted: noratheexplora
