//@@block 0052C190
#include <hash_map>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern float DAT_00b227e0_0052C190;

struct Vec3_0052C190 {
    float x, y, z;
    __forceinline Vec3_0052C190() { x = DAT_00b227e0_0052C190; y = DAT_00b227e0_0052C190; z = DAT_00b227e0_0052C190; }
};

struct Transform {
    bool dirtyA;
    bool dirtyB;
    Vec3_0052C190 rot[3];
    Vec3_0052C190 pos;
    float scale;
    __forceinline Transform() {}
};

class __declspec(novtable) cIGZString {
public:
    virtual bool QueryInterface(unsigned long riid, void **ppvObj);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned long riid, void **ppvObj);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void FromChar(const char *s);
    virtual void FromChar(const char *s, unsigned long len);
    virtual const char *ToChar() const;
protected:
    unsigned long refCount;
};

struct cISC4SituationTarget_0052C190 { V4 V4 V1 V1 virtual unsigned long GetID(); };
struct cISC4Situation_0052C190 {
    V1 V1 V1 virtual cISC4SituationTarget_0052C190 *GetTarget();
    V4 V4 V1 V1 V1 virtual bool HasFlag(int flag);
    V4 V4 V4 V1 V1 virtual int vfn_0x78();
    V4 V4 V4 V1 V1 V1 virtual bool vfn_0xb8(float *a, float *b);
    virtual bool vfn_0xbc(cRZString *name);
    virtual bool vfn_0xc0(float *v);
};
struct AdviceSlots_0052C190 { char pad_0x0[0x1334]; unsigned long ids[0x40]; };
struct cISC4AdvisorSystem_0052C190 { V16 V1 virtual void vfn_0x44(); V16 V4 virtual AdviceSlots_0052C190 *vfn_0x98(); };
struct cIEffect_0052C190 { V1 V1 virtual void Release(); virtual void vfn_0xc(int); V4 virtual void vfn_0x20(Transform *t); };
struct cIEffectsMgr_0052C190 { V4 V1 V1 V1 virtual bool vfn_0x1c(const char *name, cIEffect_0052C190 **out); };
struct cICamera_0052C190 { V4 V1 V1 V1 virtual void vfn_0x1c(Vec3_0052C190 *pos); };
struct cIMap1_0052C190 { V4 V1 V1 V1 virtual void vfn_0x1c(float, float, float, float); };
struct cIMap2_0052C190 { V4 V1 V1 V1 virtual void vfn_0x1c(float, float); };
struct cIView_0052C190 { V16 V4 virtual void vfn_0x50(cISC4SituationTarget_0052C190 *); };
struct cIViewMgr_0052C190 { V4 V1 V1 V1 virtual cIView_0052C190 *vfn_0x1c(int); };

extern cISC4AdvisorSystem_0052C190 *DAT_00b43c94_0052C190;
extern cIEffectsMgr_0052C190 *DAT_00b43d1c_0052C190;
extern cIMap1_0052C190 *DAT_00b43d60_0052C190;
extern cIMap2_0052C190 *DAT_00b43d64_0052C190;
extern cIViewMgr_0052C190 *DAT_00b43d34_0052C190;

typedef std::hash_map<unsigned long, short> CountMap_0052C190;

struct cSC4CitySituationManager_0052C190 {
    char pad_0x0[0x9f4];
    cISC4Situation_0052C190 *situation;
    char pad_0x9f8[0xa34 - 0x9f8];
    CountMap_0052C190 counts;
    char pad_0xa48[0xa4c - 0xa34 - sizeof(CountMap_0052C190)];
    cICamera_0052C190 *camera;
    char pad_0xa50[0xadc - 0xa50];
    int fadc;
    void FUN_00525430_0052C190(int a, int b);
    void FUN_0052a650_0052C190(cISC4Situation_0052C190 *);
    void FUN_0052C190(cISC4Situation_0052C190 *);
};


template <class T> struct AutoRef_0052C190 {
    T *p;
    __forceinline AutoRef_0052C190() : p(0) {}
    __forceinline ~AutoRef_0052C190() { if (p) p->Release(); }
    __forceinline T *operator->() const { return p; }
};
#pragma code_seg(".text$0052C190")
void cSC4CitySituationManager_0052C190::FUN_0052C190(cISC4Situation_0052C190 *s)
{
    if (s && s == situation)
    {
        unsigned long id = s->GetTarget()->GetID();
        CountMap_0052C190::iterator it = counts.find(id);
        if (it == counts.end())
        {
            counts.insert(CountMap_0052C190::value_type(id, 1));
        }
        else
        {
            unsigned short c = (*it).second;
            if (c < 0xffff)
                (*it).second = c + 1;
        }

        if (s->HasFlag(0x40))
        {
            cISC4AdvisorSystem_0052C190 *advisors = DAT_00b43c94_0052C190;
            if (advisors)
            {
                AdviceSlots_0052C190 *slots = advisors->vfn_0x98();
                if (slots)
                {
                    for (unsigned i = 0; i < 0x40; i++)
                    {
                        if (slots->ids[i] == 0)
                        {
                            slots->ids[i] = id;
                            advisors->vfn_0x44();
                            break;
                        }
                        if (slots->ids[i] == id)
                            break;
                    }
                }
            }
        }

        Vec3_0052C190 pos;
        cICamera_0052C190 *cam = camera;
        if (cam)
            cam->vfn_0x1c(&pos);

        cRZString name;
        if (situation->vfn_0xbc(&name))
        {
            cIEffectsMgr_0052C190 *effects = DAT_00b43d1c_0052C190;
            if (effects)
            {
                cIEffect_0052C190 *effect = 0;
                if (effects->vfn_0x1c(name.ToChar(), &effect))
                {
                    Transform t;
                    t.rot[0].x = 1.0f; t.rot[1].x = 0.0f; t.rot[2].x = 0.0f;
                    t.rot[0].y = 0.0f; t.rot[1].y = 1.0f; t.rot[2].y = 0.0f;
                    t.rot[0].z = 0.0f; t.rot[1].z = 0.0f; t.rot[2].z = 1.0f;
                    t.scale = 1.0f;
                    t.pos = pos;
                    t.dirtyB = true;
                    t.dirtyA = true;
                    effect->vfn_0x20(&t);
                    effect->vfn_0xc(0);
                }
                if (effect)
                    effect->Release();
            }
        }

        float a, b;
        if (situation->vfn_0xb8(&a, &b))
        {
            cIMap1_0052C190 *m1 = DAT_00b43d60_0052C190;
            if (m1)
                m1->vfn_0x1c(pos.x, pos.z, a, b);
        }
        float v[2];
        if (situation->vfn_0xc0(v))
        {
            cIMap2_0052C190 *m2 = DAT_00b43d64_0052C190;
            if (m2)
                m2->vfn_0x1c(v[0], v[1]);
        }
        FUN_00525430_0052C190(situation->vfn_0x78(), fadc);
        cIViewMgr_0052C190 *views = DAT_00b43d34_0052C190;
        if (views)
        {
            cIView_0052C190 *view = views->vfn_0x1c(0x1d);
            if (view)
                view->vfn_0x50(s->GetTarget());
        }
        FUN_0052a650_0052C190(s);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
