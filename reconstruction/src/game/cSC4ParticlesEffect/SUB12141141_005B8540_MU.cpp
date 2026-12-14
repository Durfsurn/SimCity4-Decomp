// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParticlesEffect_VT_005B8540 {        // vtable 00aa0e58, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_005B8540();   // +0x4
    virtual int slot2_005B8540();   // +0x8
    virtual int slot3_005B8540(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7_005B8540();   // +0x1c
    virtual int Stop_005B8540(int, int);   // +0x20
    virtual int IsInDelayedStop_005B8540();   // +0x24
    virtual int FinalRelease_005B8540();   // +0x28
    virtual int AddParticle_005B8540(int);   // +0x2c
    virtual int RemoveParticle_005B8540(int);   // +0x30
    virtual int GetName_005B8540();   // +0x34
    virtual int GetContext_005B8540();   // +0x38
    virtual int CreateParticle_005B8540();   // +0x3c
    virtual int DestroyParticle_005B8540(int);   // +0x40
};
struct cSC4EffectComponent_VT_005B8540 {        // interface of cSC4ParticlesEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode__005B8540(int);   // +0x0
    virtual int Stop_uint32_mode__005B8540(int);   // +0x4
    virtual int IsActive__AL__005B8540();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent__005B8540(int, int);   // +0xc
    virtual int Update_float_dtSeconds__005B8540(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32__005B8540(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32__005B8540(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext___005B8540(int, int);   // +0x24
    virtual int SetDescription_005B8540();   // +0x28
    virtual int slot11_005B8540();   // +0x2c
};
// ---- end generated types ----
//@@block 005B8540
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M_005B8540(T,o) (*(T*)((char*)this+(o)))
#define G995D_005B8540(T,o) (*(T*)((char*)d+(o)))
void __cdecl Free_5B85_005B8540(void*);
struct G995f_V3_005B8540 { float x, y, z; G995f_V3_005B8540() {} G995f_V3_005B8540(float a, float b, float c) : x(a), y(b), z(c) {} G995f_V3_005B8540& operator=(const G995f_V3_005B8540& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline G995f_V3_005B8540 operator+(const G995f_V3_005B8540& a, const G995f_V3_005B8540& b) { return G995f_V3_005B8540(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline G995f_V3_005B8540 operator*(float s, const G995f_V3_005B8540& a) { return G995f_V3_005B8540(s * a.x, s * a.y, s * a.z); }
struct G995f_Desc_005B8540 {
    unsigned flags;
    __forceinline bool B0() { return (flags & 1) != 0; }
    __forceinline bool B13() { return (flags >> 13) & 1; }
    __forceinline bool B23() { return (flags >> 23) & 1; }
    __forceinline bool B31() { return (flags >> 31) & 1; }
};
struct G995f_DC_005B8540 { void SetSelfLitShade(const void*); void ResetModelViewTransform(); void SetRenderState(void*); void ResetShade(); };
extern char g995f_shade_005B8540[];
struct G995f_Src_005B8540 { V16 V4 V4 V4 V1 virtual float Get(); };
struct G995f_Base_005B8540 { V16 virtual void Free(char*); bool CheckForStop(); char pad[0x10]; int size; };
struct G995f_Node_005B8540 { G995f_Node_005B8540* next; G995f_Node_005B8540* prev; char* p; };
struct G995f_Eff_005B8540 {
    V4 V4 V4 V1 V1
    virtual void Pre_005B8540(G995f_DC_005B8540*);
    virtual void Post_005B8540();
    V1
    virtual void DrawA_005B8540(G995f_DC_005B8540*);
    virtual void DrawB_005B8540(G995f_DC_005B8540*);
    virtual void NoDraw_005B8540();
    virtual bool UpdateParticle_005B8540(char*, float);
    void SetCitySideEmissionVolume_005B8540(int);
    void UpdateAttractor_005B8540();
    void LaunchTimedEffects_005B8540();
    void UpdateRandomWalk_005B8540(float);
    bool Update(float dt, G995f_DC_005B8540* dc);
};
#pragma code_seg(".text$005B8540")
bool G995f_Eff_005B8540::Update(float dt, G995f_DC_005B8540* dc)
{
    if (!G995M_005B8540(bool, 9))
    {
        return false;
    }
    if (G995M_005B8540(bool, 0x118))
    {
        dt += *(float*)(G995M_005B8540(char*, 0x24) + 0x1c);
        G995M_005B8540(bool, 0x118) = false;
    }
    G995M_005B8540(float, 0x108) = dt;
    G995M_005B8540(double, 0x110) += dt;
    G995M_005B8540(float, 0x1fc) = G995M_005B8540(G995f_Src_005B8540*, 0x1f0)->Get();
    if (G995M_005B8540(G995f_Desc_005B8540*, 0x24)->B13())
    {
        SetCitySideEmissionVolume_005B8540(0);
    }
    char* d = G995M_005B8540(char*, 0x24);
    if (G995D_005B8540(int, 0x1a4) != G995D_005B8540(int, 0x1a8) && G995D_005B8540(float, 0x1b0) > 0.0f)
    {
        UpdateAttractor_005B8540();
    }
    else
    {
        G995M_005B8540(int, 0x16c) = 0;
        G995M_005B8540(int, 0x170) = 0;
        G995M_005B8540(int, 0x174) = 0;
    }
    d = G995M_005B8540(char*, 0x24);
    G995f_V3_005B8540 off = G995D_005B8540(float, 0xec) * *(G995f_V3_005B8540*)(G995M_005B8540(char*, 0x1e8) + 8);
    G995f_V3_005B8540 c = G995D_005B8540(G995f_V3_005B8540, 0xe0) + G995M_005B8540(G995f_V3_005B8540, 0x150) + G995M_005B8540(G995f_V3_005B8540, 0x16c);
    G995M_005B8540(G995f_V3_005B8540, 0x13c) = c + off;
    if (G995M_005B8540(G995f_Desc_005B8540*, 0x24)->B31())
    {
        LaunchTimedEffects_005B8540();
    }
    G995f_Node_005B8540* n = G995M_005B8540(G995f_Node_005B8540*, 0x14)->next;
    while (n != G995M_005B8540(G995f_Node_005B8540*, 0x14))
    {
        char* p = n->p;

        if (*p && UpdateParticle_005B8540(p, G995M_005B8540(float, 0x108)))
        {
            n = n->next;
        }
        else
        {
            G995f_Node_005B8540* nx = n->next;
            G995f_Node_005B8540* pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            Free_5B85_005B8540(n);
            G995f_Base_005B8540* bs = (G995f_Base_005B8540*)((char*)this + 4);
            n = nx;
            bs->size--;
            bs->Free(p);
        }
    }
    if (!G995M_005B8540(bool, 0x21a))
    {
        Post_005B8540();
    }
    if (dc && G995M_005B8540(int, 0x18) > 0)
    {
        Pre_005B8540(dc);
        if (G995M_005B8540(G995f_Desc_005B8540*, 0x24)->B0())
        {
            dc->SetSelfLitShade(g995f_shade_005B8540);
        }
        dc->ResetModelViewTransform();
        dc->SetRenderState((char*)this + 0x1c);
        if (G995M_005B8540(int, 0x1ec))
        {
            DrawB_005B8540(dc);
        }
        else
        {
            DrawA_005B8540(dc);
        }
        if (G995M_005B8540(G995f_Desc_005B8540*, 0x24)->B0())
        {
            dc->ResetShade();
        }
    }
    else
    {
        NoDraw_005B8540();
    }
    if (!((G995f_Base_005B8540*)((char*)this + 4))->CheckForStop() && G995M_005B8540(G995f_Desc_005B8540*, 0x24)->B23())
    {
        UpdateRandomWalk_005B8540(G995M_005B8540(float, 0x108));
    }
    return true;
}
#pragma code_seg()




// submitted: noratheexplora
