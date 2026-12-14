#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
struct Pt_0048CF10 { float x, y; Pt_0048CF10(float a, float b) : x(a), y(b) {} Pt_0048CF10(const Pt_0048CF10 &o) : x(o.x), y(o.y) {} };
typedef std::vector<Pt_0048CF10> PtVec_0048CF10;
struct Prop_0048CF10;
struct Curve_0048CF10 { int d[4]; void Set(const PtVec_0048CF10 &v); void SetProp(Prop_0048CF10 *p); };
struct Props_0048CF10 { V4 V4 V1 virtual Prop_0048CF10 *Get(uint id); };
struct Rec_0048CF10 { V1 V1 virtual void Release(); V4 virtual Props_0048CF10 *GetProps(); };
struct Res_0048CF10 { V1 V1 V1 virtual bool Find(uint *key, uint type, Rec_0048CF10 **out, int a, int b); };
extern Res_0048CF10 *g_b43ca8_0048CF10;
bool __cdecl GetPropBool_0048CF10(Props_0048CF10 *p, uint id, bool *out);
bool __cdecl GetPropIntVec_0048CF10(Props_0048CF10 *p, uint id, std::vector<int> *out);
bool __cdecl GetPropIntVec2_0048CF10(Props_0048CF10 *p, uint id, std::vector<int> *out);
bool __cdecl GetPropUint_0048CF10(Props_0048CF10 *p, uint id, uint *out);
bool __cdecl GetPropFloat_0048CF10(Props_0048CF10 *p, uint id, float *out);
struct BgLoader_0048CF10 {
    char pad_u1[0xf0];
    bool mEnabled;
    Curve_0048CF10 c0f4, c104, c114, c124, c134, c144, c154;
    std::vector<int> m164, m170;
    uint m17c;
    float m180;
    int m184;
    void ReadTunableValues();
};
#pragma code_seg(".text$0048CF10")
void BgLoader_0048CF10::ReadTunableValues()
{
    mEnabled = true;
    PtVec_0048CF10 v;
    v.push_back(Pt_0048CF10(0.0f, 16384.0f));
    v.push_back(Pt_0048CF10(2.0f, 16384.0f));
    c0f4.Set(v);
    v.clear();
    v.push_back(Pt_0048CF10(0.0f, 65536.0f));
    v.push_back(Pt_0048CF10(2.0f, 65536.0f));
    c104.Set(v);
    v.clear();
    v.push_back(Pt_0048CF10(0.0f, 400000.0f));
    v.push_back(Pt_0048CF10(2.0f, 400000.0f));
    c114.Set(v);
    v.clear();
    v.push_back(Pt_0048CF10(0.0f, 100.0f));
    v.push_back(Pt_0048CF10(2.0f, 100.0f));
    c124.Set(v);
    v.clear();
    v.push_back(Pt_0048CF10(0.0f, 1.0f));
    v.push_back(Pt_0048CF10(2.0f, 1.0f));
    c134.Set(v);
    v.clear();
    v.push_back(Pt_0048CF10(0.0f, 0.1f));
    v.push_back(Pt_0048CF10(2.0f, 0.1f));
    c144.Set(v);
    v.clear();
    v.push_back(Pt_0048CF10(0.0f, 8.0f));
    v.push_back(Pt_0048CF10(2.0f, 8.0f));
    c154.Set(v);
    m164[0] = 8;
    m164[1] = 8;
    m164[2] = 6;
    m164[3] = 6;
    m164[4] = 4;
    m170[0] = 0;
    m170[1] = 0;
    m170[2] = 0;
    m170[3] = 0;
    m170[4] = 0;
    m17c = 1000;
    m180 = 0.7f;
    Res_0048CF10 *res = g_b43ca8_0048CF10;
    Rec_0048CF10 *rec = 0;
    uint id = 0xb579c20;
    if (m184 == 1) id = 0xb579c21;
    else if (m184 == 2) id = 0xb579c22;
    else if (m184 == 3) id = 0xb579c23;
    uint key[3];
    key[0] = 0x6534284a;
    key[1] = 0x7a4a8458;
    key[2] = id;
    if (res->Find(key, 0xa52160f5, &rec, 0, 0))
    {
        Props_0048CF10 *p = rec->GetProps();
        GetPropBool_0048CF10(p, 0xb579c20, &mEnabled);
        Prop_0048CF10 *q;
        if ((q = p->Get(0xb579c21)) != 0) c0f4.SetProp(q);
        if ((q = p->Get(0xb579c22)) != 0) c104.SetProp(q);
        if ((q = p->Get(0xb579c23)) != 0) c114.SetProp(q);
        if ((q = p->Get(0xb579c24)) != 0) c124.SetProp(q);
        if ((q = p->Get(0xb579c25)) != 0) c134.SetProp(q);
        if ((q = p->Get(0xb579c26)) != 0) c144.SetProp(q);
        if ((q = p->Get(0xb579c27)) != 0) c154.SetProp(q);
        GetPropIntVec_0048CF10(p, 0xb579c28, &m164);
        GetPropIntVec2_0048CF10(p, 0xb579c29, &m170);
        GetPropUint_0048CF10(p, 0xb579c2a, &m17c);
        GetPropFloat_0048CF10(p, 0xb579c2b, &m180);
        if (m180 < 0.0f)
            m180 = 0.0f;
    }
    if (rec)
        rec->Release();
}
#pragma code_seg()
// submitted: noratheexplora
