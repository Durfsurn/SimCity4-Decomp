// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LightingManager_00abb51c_VT_007D9820 {        // vtable 00abb51c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_007D9820(int, int);   // +0x0
    virtual int slot1_007D9820();   // +0x4
    virtual int slot2_007D9820();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4LightingManager_00abb530_VT_007D9820 {        // vtable 00abb530, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetTimeOfDay_007D9820();   // +0x14
    virtual int SetTimeOfDay_007D9820(int);   // +0x18
    virtual int SetLightingTint_007D9820(int, int);   // +0x1c
    virtual int ResetLightingTint_007D9820();   // +0x20
    virtual int IsNight_007D9820();   // +0x24
    virtual int GetGlobalLight_007D9820(int);   // +0x28
    virtual int GetModelLight_007D9820(int, int);   // +0x2c
    virtual int GetTerrainLighting_007D9820(int, int, int, int);   // +0x30
    virtual int GetShadowDirection_007D9820(int);   // +0x34
    virtual int GetShadowParams_007D9820(int, int, int);   // +0x38
    virtual int GetShadowStrengthFromLocation_007D9820(int);   // +0x3c
    virtual int GetDecalShadowParams_007D9820(int, int, int, int, int, int, int);   // +0x40
    virtual int CalcShadowProjection_007D9820(int, int, int, int, int);   // +0x44
    virtual int CalcShadowTerrainRect_007D9820(int, int, int, int);   // +0x48
    virtual int GetColor(int, int, int, int, int);   // +0x4c
    virtual int GetColor_20_007D9820(int, int, int, int);   // +0x50
    virtual int GetColor_21_007D9820(int, int, int);   // +0x54
    virtual int GetColor_22_007D9820(int, int, int);   // +0x58
    virtual int GetColor_23_007D9820(int, int);   // +0x5c
    virtual int GetColor_24_007D9820(int);   // +0x60
    virtual int GetTerrainColor_007D9820(int, int, int, int, int);   // +0x64
    virtual int GetTerrainColorFloor_007D9820(int, int, int, int, int);   // +0x68
    virtual int GetVertexColors_007D9820(int, int, int, int, int, int);   // +0x6c
    virtual int GetTerrainVertexColors_007D9820(int, int, int, int, int, int, int);   // +0x70
    virtual int slot29_007D9820(int);   // +0x74
};
// ---- end generated types ----
//@@block 007D9820
struct F5V_007D9820 {
    float x, y, z;
    __forceinline F5V_007D9820() {}
    __forceinline F5V_007D9820(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline F5V_007D9820& operator=(const F5V_007D9820 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline F5V_007D9820(const F5V_007D9820 &o) { x = o.x; y = o.y; z = o.z; }
    __forceinline F5V_007D9820 operator*(float s) const { return F5V_007D9820(s * x, s * y, s * z); }
    __forceinline F5V_007D9820 operator+(const F5V_007D9820 &o) const { return F5V_007D9820(x + o.x, y + o.y, z + o.z); }
    __forceinline F5V_007D9820 operator-(const F5V_007D9820 &o) const { return F5V_007D9820(x - o.x, y - o.y, z - o.z); }
};
struct F5VecV_007D9820 { F5V_007D9820 *b; F5V_007D9820 *e; __forceinline unsigned size() const { return e - b; } };
struct F5VecF_007D9820 { float *b; float *e; __forceinline unsigned size() const { return e - b; } };
__forceinline int F5Floor_007D9820(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    if (x == (float)(i + 1))
        i = i + 1;
    return i;
}
__forceinline F5V_007D9820 F5Interp_007D9820(const F5VecV_007D9820 &v, float u)
{
    unsigned n = v.size() - 1;
    if (n == 0)
        return v.b[0];
    float f = (float)n * u;
    unsigned i = F5Floor_007D9820(f);
    float frac = f - (float)i;
    if (frac > 0.0f)
        return v.b[i] * (1.0f - frac) + v.b[i + 1] * frac;
    return v.b[i];
}
__forceinline float F5InterpF_007D9820(const F5VecF_007D9820 &v, float u)
{
    unsigned n = v.size() - 1;
    if (n == 0)
        return v.b[0];
    float f = (float)n * u;
    unsigned i = F5Floor_007D9820(f);
    float frac = f - (float)i;
    if (frac > 0.0f)
        return (v.b[i + 1] - v.b[i]) * frac + v.b[i];
    return v.b[i];
}
struct F5Img_007D9820 { F5V_007D9820 Sample(float u, float v); };
struct F5Opt_007D9820 { char p0[0x39c]; unsigned char b39c; };
struct F5App_007D9820 { char p0[0xc]; F5Opt_007D9820 *opt; };
extern F5App_007D9820 *DAT_00b43cc4_007D9820;
extern F5V_007D9820 DAT_00b4e338_007D9820;
extern const float DAT_00b0dc50_007D9820;
struct F5Obj_007D9820 {
    char p0[0x1c];
    float t;                 // 1c
    unsigned count;          // 20
    char p24[4];
    F5VecV_007D9820 va;               // 28
    char p30[4];
    F5VecF_007D9820 vf;               // 34
    char p3c[4];
    F5VecV_007D9820 vb;               // 40
    char p48[0x70 - 0x48];
    F5V_007D9820 scaled;              // 70
    char p7c[0x8c - 0x7c];
    F5V_007D9820 out;                 // 8c
    F5V_007D9820 posA;                // 98
    char pa4[0xcc - 0xa4];
    F5Img_007D9820 *imgA;             // cc
    F5Img_007D9820 *imgB;             // d0
    char pd4[0x164 - 0xd4];
    float f164;              // 164
    F5V_007D9820 posB;                // 168
    char p174[4];
    unsigned char b178;      // 178
    char p179[3];
    F5V_007D9820 target;              // 17c
    float blend;             // 188
    void Update();
};
#pragma code_seg(".text$007D9820")
void F5Obj_007D9820::Update()
{
    float u = 0.041666668f * t;
    float v = ((float)count + 0.5f) * 0.083333336f;
    if (imgA)
    {
        posA = imgA->Sample(u, v);
    }
    else
    {
        posA = F5Interp_007D9820(va, u);
    }
    if (DAT_00b43cc4_007D9820->opt->b39c)
    {
        posB = DAT_00b4e338_007D9820;
        f164 = 0.0f;
    }
    else
    {
        if (imgB)
        {
            posB = imgB->Sample(u, v);
            f164 = F5InterpF_007D9820(vf, u);
        }
        else
        {
            posB = F5Interp_007D9820(vb, u);
            f164 = F5InterpF_007D9820(vf, u);
        }
    }
    if (b178)
    {
        float blendA = blend;
        out = (target - posA) * blendA + posA;
        float blendB = blend;
        posB = (target - posB) * blendB + posB;
    }
    else
    {
        out = posA;
    }
    scaled = F5V_007D9820(DAT_00b0dc50_007D9820 * out.x, DAT_00b0dc50_007D9820 * out.y, DAT_00b0dc50_007D9820 * out.z);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
