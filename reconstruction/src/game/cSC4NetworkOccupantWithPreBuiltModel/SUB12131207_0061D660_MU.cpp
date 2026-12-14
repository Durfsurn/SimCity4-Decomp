#define D1_0061D660(a) virtual void a();
#define D4_0061D660(a) D1_0061D660(a##0) D1_0061D660(a##1) D1_0061D660(a##2) D1_0061D660(a##3)
#define D16_0061D660(a) D4_0061D660(a##A) D4_0061D660(a##B) D4_0061D660(a##C) D4_0061D660(a##D)
struct cS3DVector3_D660_0061D660 { float x, y, z; };
struct cSC4NetworkOccupantWithPreBuiltModel_D660_0061D660 {
    D4_0061D660(a) D4_0061D660(b) virtual bool HasFlag_0061D660(unsigned f); D1_0061D660(c0) D1_0061D660(c1) D1_0061D660(c2) D4_0061D660(d) D4_0061D660(e) D1_0061D660(f0) D1_0061D660(f1) D1_0061D660(f2) D1_0061D660(f3)
    virtual unsigned char GetRotation_0061D660(); virtual bool GetFlipped_0061D660();
    D16_0061D660(g) D16_0061D660(h) D4_0061D660(i) D1_0061D660(j0) D1_0061D660(j1) D1_0061D660(j2)
    virtual void TransformNode(cS3DVector3_D660_0061D660 &v);
    char pad_0x4[0x164 - 4];
    int hasOffset;
    float offX, offZ;
    char pad_0x170[0x184 - 0x170];
    float ka0, ka1, ka2;
    float kb0, kb1, kb2;
};
#pragma code_seg(".text$0061D660")
void cSC4NetworkOccupantWithPreBuiltModel_D660_0061D660::TransformNode(cS3DVector3_D660_0061D660 &v)
{
    unsigned char rot = GetRotation_0061D660();
    bool flip = GetFlipped_0061D660();
    float x, z;
    switch (rot)
    {
    case 0: x = v.x; z = v.z; break;
    case 1: x = -v.z; z = v.x; break;
    case 2: x = -v.x; z = -v.z; break;
    case 3: x = v.z; z = -v.x; break;
    }
    if (flip) x = -x;
    if (hasOffset) { x += offX; z += offZ; }
    float t = HasFlag_0061D660(0x1000000) ? z + x : x - z;
    if (t < 0.0f) v.y += x * ka0 + z * ka1 + ka2;
    else v.y += x * kb0 + z * kb1 + kb2;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
