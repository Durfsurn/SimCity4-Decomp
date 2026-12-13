#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
void* __cdecl op_new_004E7A90(unsigned n);
void __cdecl op_del_004E7A90(void* p);
struct Prop_004E7A90 { V1 virtual void AddRef(); virtual void Release(); };
char __cdecl PStr_004E7A90(Prop_004E7A90* p, unsigned id, void* s);
char __cdecl PVec_004E7A90(Prop_004E7A90* p, unsigned id, void* v);
char __cdecl PU32_004E7A90(Prop_004E7A90* p, unsigned id, void* v);
char __cdecl PU8_004E7A90(Prop_004E7A90* p, unsigned id, void* v);
char __cdecl PF32_004E7A90(Prop_004E7A90* p, unsigned id, void* v);
struct Pt_004E7A90 { float x, y; Pt_004E7A90() {} Pt_004E7A90(float a, float b) : x(a), y(b) {} Pt_004E7A90(const Pt_004E7A90 &o) : x(o.x), y(o.y) {} };
struct EaseS_004E7A90 { void SetDelta(float a, float b); };
typedef std::vector<Pt_004E7A90> PtVec_004E7A90;
struct Curve_004E7A90 { void SetData(const PtVec_004E7A90& v); char Read(void* k, unsigned id); };
struct Key12_004E7A90 { unsigned t, g, i; };
struct ResI_004E7A90 { V1 V1 virtual void Release(); V4 virtual Prop_004E7A90* s7(); };
struct ResMgr_004E7A90 { V1 V1 V1 virtual char s3(Key12_004E7A90*, unsigned, ResI_004E7A90**, int, int); };
extern ResMgr_004E7A90* g_b21950_004E7A90;
extern char* g_b43cc4_004E7A90;
struct RZS_004E7A90 { void* v; char* b; char* e; char* c; int f; void Sprintf(const char* f, ...); };
extern void* vt_RZS_004E7A90;
struct StrV_004E7A90 { V16 V4 V4 V1 V1 V1 virtual void Sprintf(const char* f, ...); };
struct STmp_004E7A90 { void* a; char* b; char* e; char* c; STmp_004E7A90(const void* s); };
struct StdS_004E7A90 { char* b; char* e; char* c; void assign(char* f, char* l, char* a); };
extern const char k_empty_004E7A90[];
typedef std::vector<unsigned> IVec_004E7A90;
struct Layer_004E7A90 { char ReadTuning(unsigned id); };
#pragma code_seg(".text$004E7A90")
char Layer_004E7A90::ReadTuning(unsigned id)
{
    EaseS_004E7A90* ease = &M(EaseS_004E7A90, 0xe8);
    StrV_004E7A90* name;
    Curve_004E7A90 *c1, *c2, *c3;
    char al;
    Key12_004E7A90 k;
    ResI_004E7A90* res;
    Prop_004E7A90* prop;
    unsigned lo, hi;

    ease->SetDelta(100.0f, 4000.0f);
    name = &M(StrV_004E7A90, 0x188);
    name->Sprintf("Noname_0x%08x", id);
    M(unsigned char, 0x1e0) = 0x1f;
    M(unsigned char, 0x1e1) = 0x1f;
    M(int, 0x1ec) = 0x400;
    M(int, 0x1e8) = 0x400;
    M(float, 0x20) = 50.0f;
    M(float, 0x24) = 50.0f;
    M(int, 0x1f0) = 100;
    M(int, 0x34) = 1;
    M(int, 0x38) = 5;
    M(float, 0x200) = 1.0f;
    M(int, 0x204) = *(int*)(*(char**)(g_b43cc4_004E7A90 + 0x18) + 0x314);

    PtVec_004E7A90 v(0);
    v.push_back(Pt_004E7A90(0.0f, 100.0f));
    v.push_back(Pt_004E7A90(20.0f, 100.0f));
    c1 = &M(Curve_004E7A90, 0x1a0);
    c1->SetData(v);
    v.clear();
    v.push_back(Pt_004E7A90(0.0f, 0.0f));
    v.push_back(Pt_004E7A90(20.0f, 1024.0f));
    c2 = &M(Curve_004E7A90, 0x1b0);
    c2->SetData(v);
    v.clear();
    v.push_back(Pt_004E7A90(0.0f, 1024.0f));
    v.push_back(Pt_004E7A90(20.0f, 1024.0f));
    c3 = &M(Curve_004E7A90, 0x1c0);
    c3->SetData(v);

    k.t = 0x6534284a;
    k.g = 0xca25875d;
    k.i = id;
    res = 0;
    if (!g_b21950_004E7A90->s3(&k, 0xa52160f5, &res, 0, 0)) {
        RZS_004E7A90 s;
        char* m;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        m = (char*)op_new_004E7A90(8);
        s.b = m;
        s.e = m;
        s.c = m + 8;
        *m = 0;
        s.v = &vt_RZS_004E7A90;
        s.f = 0;
        s.Sprintf("Error cSC4AudioAmbienceLayer::_ReadTuningValues : Failed to get resource (%08x)\n", id);
        s.v = &vt_RZS_004E7A90;
        if (s.b) op_del_004E7A90(s.b);
        if (res) res->Release();
        return 0;
    }
    prop = res->s7();
    if (prop) prop->AddRef();
    {
        STmp_004E7A90 t(k_empty_004E7A90);
        StdS_004E7A90* d = &M(StdS_004E7A90, 0x18c);
        if ((void*)&t.b != (void*)d)
            d->assign(t.b, t.e, &al);
        if (t.b) op_del_004E7A90(t.b);
    }
    PStr_004E7A90(prop, 0x20, name);
    M(IVec_004E7A90, 0x1d4).clear();
    PVec_004E7A90(prop, 0xea3fbdd7, &M(IVec_004E7A90, 0x1d4));
    M(IVec_004E7A90, 0x208).clear();
    PVec_004E7A90(prop, 0x2a3fbde1, &M(IVec_004E7A90, 0x208));
    M(IVec_004E7A90, 0x224).clear();
    PVec_004E7A90(prop, 0x2a3fbde5, &M(IVec_004E7A90, 0x224));
    M(IVec_004E7A90, 0x240).clear();
    PVec_004E7A90(prop, 0x0a410ba0, &M(IVec_004E7A90, 0x240));
    M(int, 0x1d0) = 0;
    PU32_004E7A90(prop, 0x6a3fbdda, &M(int, 0x1d0));
    M(unsigned char, 0x1e0) = 0;
    PU8_004E7A90(prop, 0x0a25896b, &M(unsigned char, 0x1e0));
    M(unsigned char, 0x1e1) = 0;
    PU8_004E7A90(prop, 0xaa3fbdde, &M(unsigned char, 0x1e1));
    PU32_004E7A90(prop, 0xea3fc42a, &M(int, 0x1ec));
    PU32_004E7A90(prop, 0xaa3fc48e, &M(int, 0x1e8));
    PU32_004E7A90(prop, 0x6a3fc4c7, &M(int, 0x1f0));
    PU32_004E7A90(prop, 0x8a552758, &M(int, 0x34));
    PU32_004E7A90(prop, 0x8a70b1a2, &M(int, 0x38));
    PF32_004E7A90(prop, 0x8a3fc5dd, &M(float, 0x200));
    c1->Read(&k, 0xca4132e9);
    c2->Read(&k, 0x6a4132f3);
    c3->Read(&k, 0x6a4132f6);
    PF32_004E7A90(prop, 0x0a4168e1, &M(float, 0x20));
    M(float, 0x24) = M(float, 0x20);
    PF32_004E7A90(prop, 0x0a56212a, &M(float, 0x24));
    lo = 100;
    hi = 4000;
    PU32_004E7A90(prop, 0x8aa039b7, &lo);
    PU32_004E7A90(prop, 0x4aa03db1, &hi);
    ease->SetDelta((float)lo, (float)hi);
    if (prop) prop->Release();
    if (res) res->Release();
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
