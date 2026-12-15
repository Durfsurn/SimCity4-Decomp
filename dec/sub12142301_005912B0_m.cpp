#include <vector>



//@@block 005912B0
struct sFloatValue;
extern sFloatValue DAT_00b22c5c;

struct RefObj { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct RefPtr
{
    RefObj* p;
    RefPtr() : p(0) {}
};
struct VRefBase { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct VRefObj : virtual VRefBase { virtual void Own(); };
struct VRefPtr
{
    VRefObj* p;
    VRefPtr() : p(0) {}
};
struct PodVec
{
    void* first; void* last; void* end;
    PodVec() : first(0), last(0), end(0) {}
};
struct ObjVec
{
    void* first; void* last; void* end;
    ObjVec() : first(0), last(0), end(0) {}
};
struct SortedSet
{
    void* a; void* b; void* c;
    SortedSet() : a(0), b(0), c(0) {}
};
struct Grid932 { char pad_0x0[0x28]; Grid932(); };         // 0x932C23
struct Obj587 { char pad_0x0[0x24]; Obj587(); };           // 0x587F30
struct HashTab
{
    int pad_0x0; std::vector<void*> buckets; int count;
    HashTab() : count(0) { InitBuckets(100); }
    void InitBuckets(int n);                                // 0x829BC0
};
struct cRZRandomB { char pad_0x0[0x9c8]; cRZRandomB(unsigned seed); };   // 0x913B74
struct sFloatValue { float v; };
struct V3f
{
    float x, y, z;
    V3f(sFloatValue f) : x(f.v), y(f.v), z(f.v) {}
};
struct V2f
{
    float x, y;
    V2f(sFloatValue f) : x(f.v), y(f.v) {}
};

struct IEffectsManager { IEffectsManager() {} virtual void vfn_im0(); };
struct IEffectsDraw { IEffectsDraw() {} virtual void vfn_id0(); };
struct IEffectsThird { IEffectsThird() {} virtual void vfn_it0(); };
struct IEffectMaps { virtual void vfn_em0(); };
struct IEffectMapsSecond { virtual void vfn_em1(); };
struct cSC4EffectMapsB : IEffectMaps, IEffectMapsSecond
{
    char pad_0x8[0x88 - 0x8];
    cSC4EffectMapsB();                                      // 0x586890
};
struct cEffectBase94
{
    virtual void vfn_b94();
    char pad_0x4[0x118 - 0x4];
    cEffectBase94();                                        // 0x58C580
};

struct sBlockD44
{
    int a, b; char c; V2f d; int pad_0x14;
    sBlockD44() : a(0), b(0), c(0), d(DAT_00b22c5c) {}
};
struct sBlockC80
{
    int a, b, c, d, e;
    std::vector<int> v;
    sBlockC80() : d(0), e(0) { a = -1; b = -1; c = -1; }
};
struct cSC4EffectsManager : IEffectsManager, IEffectsDraw, IEffectsThird, cSC4EffectMapsB, cEffectBase94
{
    char m1ac;
    char m1ad;
    char m1ae;
    int m1b0;
    char m1b4;
    int m1b8;
    int m1bc;
    cRZRandomB m1c0;
    RefPtr mB88;
    char mb8c;
    int mb90;
    SortedSet mB94;
    PodVec mba0;
    PodVec mbac;
    PodVec mbb8;
    ObjVec mBC4;
    PodVec mBD0, mBDC;
    ObjVec mBE8;
    PodVec mBF4, mC00;
    ObjVec mC0C;
    PodVec mC18, mC24;
    ObjVec mC30;
    PodVec mC3C, mC48;
    ObjVec mC54;
    PodVec mC60, mC6C;
    RefPtr mC78;
    VRefPtr mC7C;
    sBlockC80 mc80;
    float mca0;
    float mca4;
    V3f mCA8;
    Obj587 mCB4;
    Grid932 mCD8;
    HashTab mD00, mD14;
    PodVec mD28, mD34;
    float md40;
    sBlockD44 md44;
    int md5c;
    int md60;
    int md64;
    int md68;
    PodVec mD6C, mD78;
    float md84;
    int md88;
    int md8c;
    RefPtr mD90, mD94, mD98;
    char md9c;
    int mda0;
    PodVec mDA4, mDB0;
    int mdbc;
    float mdc0;
    float mdc4;
    float mdc8;
    float mdcc;
    SortedSet mDD0;
    char mddc;
    RefPtr mDE0;
    int mde4;
    int mde8;
    RefPtr mDEC;
    cSC4EffectsManager();
    virtual void vfn_im0(); virtual void vfn_id0(); virtual void vfn_it0();
    virtual void vfn_em0(); virtual void vfn_em1(); virtual void vfn_b94();
};

#pragma code_seg(".text$005912B0")
cSC4EffectsManager::cSC4EffectsManager()
    : m1ac(0),
      m1ad(0),
      m1ae(0),
      m1b0(0),
      m1b4(0),
      m1b8(0),
      m1bc(0),
      m1c0(0x1105),
      mb8c(0),
      mb90(5),
      mca0(1.0f),
      mca4(1.0f),
      mCA8(DAT_00b22c5c),
      md40(2.0f),
      md44(),
      md5c(0),
      md60(0),
      md64(0),
      md68(0),
      md84(2.0f),
      md88(0),
      md8c(0),
      md9c(0),
      mda0(0),
      mdbc(-1),
      mdc0(512.0f),
      mdc4(300.0f),
      mdc8(600.0f),
      mdcc(200.0f),
      mddc(0),
      mde4(0),
      mde8(0)
{
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
