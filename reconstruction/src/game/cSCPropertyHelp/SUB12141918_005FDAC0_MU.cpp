//@@block 005FDAC0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct G995a_Var_005FDAC0 {
    V1 V1 V1
    virtual unsigned long GetType();
    V4 V4 V1
    virtual bool GetU8(unsigned char&);
    V1 V1
    virtual bool GetS8(signed char&);
    V1 V1
    virtual bool GetU16(unsigned short&);
    V1 V1
    virtual bool GetS16(short&);
    V1 V1
    virtual bool GetU32(unsigned long&);
    V1 V1
    virtual bool GetS32(long&);
    V4 V1
    virtual bool GetS64(__int64&);
    V1 V1
    virtual bool GetF32(float&);
    V1 V1
    virtual bool GetF64(double&);
};
struct G995a_Prop_005FDAC0 { V4 V1 virtual G995a_Var_005FDAC0* GetPropertyValue(); };
struct G995a_Holder_005FDAC0 { V4 V4 V1 virtual G995a_Prop_005FDAC0* GetProperty(unsigned long id); };
struct SC4Percentage_005FDAC0 {
    float value;
    __forceinline void SetPercent(float pct) { value = pct * 0.01f; }
};
struct G995a_Help_005FDAC0 { static bool GetPropertyValue(G995a_Holder_005FDAC0* h, unsigned long id, SC4Percentage_005FDAC0& out); };
#pragma code_seg(".text$005FDAC0")
bool G995a_Help_005FDAC0::GetPropertyValue(G995a_Holder_005FDAC0* h, unsigned long id, SC4Percentage_005FDAC0& out)
{
    bool ok = false;
    G995a_Prop_005FDAC0* p = h->GetProperty(id);
    if (p) {
        G995a_Var_005FDAC0* v = p->GetPropertyValue();
        switch (v->GetType()) {
        case 2: { unsigned char x; ok = v->GetU8(x); if (ok) out.SetPercent((float)x); break; }
        case 3: { signed char x; ok = v->GetS8(x); if (ok) out.SetPercent((float)x); break; }
        case 4: { unsigned short x; ok = v->GetU16(x); if (ok) out.SetPercent((float)x); break; }
        case 5: { short x; ok = v->GetS16(x); if (ok) out.SetPercent((float)x); break; }
        case 6: { unsigned long x; ok = v->GetU32(x); if (ok) out.SetPercent((float)x); break; }
        case 7: { long x; ok = v->GetS32(x); if (ok) out.SetPercent((float)x); break; }
        case 9: { __int64 x; ok = v->GetS64(x); if (ok) out.SetPercent((float)x); break; }
        case 10: { float x; ok = v->GetF32(x); if (ok) out.SetPercent((float)x); break; }
        case 11: { double x; ok = v->GetF64(x); if (ok) out.SetPercent((float)x); break; }
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
