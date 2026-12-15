//@@block 0058FA60
extern "C" void FUN_0090cf63_0058FA60(void* p);

struct RefObj_0058FA60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct RefPtr_0058FA60 {
    RefObj_0058FA60* p;
    ~RefPtr_0058FA60() { if (p) p->Release(); }
};
struct VRefBase_0058FA60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct VRefObj_0058FA60 : virtual VRefBase_0058FA60 { virtual void Own_0058FA60(); };
struct VRefPtr_0058FA60 {
    VRefObj_0058FA60* p;
    ~VRefPtr_0058FA60() { if (p) p->Release(); }
};
struct PodVec_0058FA60 {
    void* first; void* last; void* end;
    ~PodVec_0058FA60() { if (first) FUN_0090cf63_0058FA60(first); }
};
struct ObjVec_0058FA60 { void* first; void* last; void* end; ~ObjVec_0058FA60(); };      // 0x58F940
struct SortedSet_0058FA60 { char pad_0x0[0xc]; ~SortedSet_0058FA60(); };                 // 0x6C6E90
struct Grid932_0058FA60 { char pad_0x0[0x28]; ~Grid932_0058FA60(); };                   // 0x932AFE
struct HashTab_0058FA60 {
    int pad_0x0; void* buckets; char pad_0x8[0xc];
    void Clear();                                                      // 0x8EBA60
    ~HashTab_0058FA60() { Clear(); if (buckets) FUN_0090cf63_0058FA60(buckets); }
};

struct IEffectsManager_0058FA60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct IEffectsDraw_0058FA60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct IEffectsThird_0058FA60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct IEffectMaps_0058FA60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct IEffectMapsSecond_0058FA60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct cSC4EffectMapsB_0058FA60 : IEffectMaps_0058FA60, IEffectMapsSecond_0058FA60 {
    char pad_0x8[0x88 - 0x8];
    ~cSC4EffectMapsB_0058FA60();                                                // 0x586900
};
struct cEffectBase94_0058FA60 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    char pad_0x4[0xaf4 - 0x4];
    ~cEffectBase94_0058FA60();                                                  // 0x58C6E0
};

struct cSC4EffectsManager_0058FA60 : IEffectsManager_0058FA60, IEffectsDraw_0058FA60, IEffectsThird_0058FA60, cSC4EffectMapsB_0058FA60, cEffectBase94_0058FA60 {
    RefPtr_0058FA60 mB88;
    char pad_0xb8c[0x8];
    SortedSet_0058FA60 mB94;
    PodVec_0058FA60 mBA0, mBAC, mBB8;
    ObjVec_0058FA60 mBC4; PodVec_0058FA60 mBD0, mBDC;
    ObjVec_0058FA60 mBE8; PodVec_0058FA60 mBF4, mC00;
    ObjVec_0058FA60 mC0C; PodVec_0058FA60 mC18, mC24;
    ObjVec_0058FA60 mC30; PodVec_0058FA60 mC3C, mC48;
    ObjVec_0058FA60 mC54; PodVec_0058FA60 mC60, mC6C;
    RefPtr_0058FA60 mC78;
    VRefPtr_0058FA60 mC7C;
    char pad_0xc80[0xcb4 - 0xc80];
    PodVec_0058FA60 mCB4;
    char pad_0xcc0[0xcd8 - 0xcc0];
    Grid932_0058FA60 mCD8;
    HashTab_0058FA60 mD00, mD14;
    PodVec_0058FA60 mD28, mD34;
    char pad_0xd40[0xd6c - 0xd40];
    PodVec_0058FA60 mD6C, mD78;
    char pad_0xd84[0xd90 - 0xd84];
    RefPtr_0058FA60 mD90, mD94, mD98;
    char pad_0xd9c[0xda4 - 0xd9c];
    PodVec_0058FA60 mDA4, mDB0;
    char pad_0xdbc[0xdd0 - 0xdbc];
    SortedSet_0058FA60 mDD0;
    char pad_0xddc[0xde0 - 0xddc];
    RefPtr_0058FA60 mDE0;
    char pad_0xde4[0xdec - 0xde4];
    RefPtr_0058FA60 mDEC;
    ~cSC4EffectsManager_0058FA60();
};

#pragma code_seg(".text$0058FA60")
cSC4EffectsManager_0058FA60::~cSC4EffectsManager_0058FA60()
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
