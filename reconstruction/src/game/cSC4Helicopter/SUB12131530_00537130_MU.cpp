#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct HV3_00537130 {
    float x, y, z;
    HV3_00537130() {}
    __forceinline HV3_00537130(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline HV3_00537130(const HV3_00537130 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline HV3_00537130 operator*(float k) const { return HV3_00537130(x * k, y * k, z * k); }
    __forceinline HV3_00537130 &operator+=(const HV3_00537130 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline HV3_00537130 operator+(const HV3_00537130 &o) const { return HV3_00537130(x + o.x, y + o.y, z + o.z); }
};
struct HOcc_00537130 { V4 V1 V1 virtual float Height(unsigned char f, float x, float z); };
struct HMgr_00537130 { V4 V4 V1 virtual HOcc_00537130* GetOcc(); };
struct HTerr_00537130 { V4 V4 V1 V1 V1 virtual bool Inside(float x, float z); };
extern HMgr_00537130* g_hmgr_00537130; extern HTerr_00537130* g_hterr_00537130;
template <class T> __forceinline const T& HMax_00537130(const T& a, const T& b) { return a < b ? b : a; }
template <class T> __forceinline const T& HMin_00537130(const T& a, const T& b) { return b < a ? b : a; }
template <class T> __forceinline const T& HMin2_00537130(const T& a, const T& b) { return a < b ? a : b; }
struct HAc_00537130 { char pad_u1[0xd0]; HV3_00537130 vel; };
struct Heli_00537130 {
    char pad_u2[0x40]; HV3_00537130 pos; char pad_0x4c[0x1f4 - 0x4c]; float minAlt; char pad_0x1f8[0x254 - 0x1f8]; HAc_00537130* ac;
    float GetAltitude_00537130(HV3_00537130* p);
    __forceinline float Ground_00537130(HTerr_00537130 *terr, HOcc_00537130 *occ, HV3_00537130 &p) { bool in = terr->Inside(p.x, p.z); float alt = GetAltitude_00537130(&p); float h = in ? occ->Height(1, p.x, p.z) : alt; return HMax_00537130(h, alt); } void AI_ControlHover_00537130(float alt, float dt); void Lift(float dt);
};
const float kMaxDrop = 50.0f;
#pragma code_seg(".text$00537130")
void Heli_00537130::Lift(float dt)
{
    HTerr_00537130* terr = g_hterr_00537130;
    HOcc_00537130* occ = g_hmgr_00537130->GetOcc();
    HV3_00537130 p = pos;
    float alt = Ground_00537130(terr, occ, p);
    p += ac->vel * 0.3f;
    alt = HMax_00537130(alt, Ground_00537130(terr, occ, p));
    if (alt < minAlt)
        alt = minAlt;
    alt += 20.0f;
    if (pos.y > alt)
    { float d = pos.y - alt; alt -= *(d < 50.0f ? &d : &kMaxDrop); }
    AI_ControlHover_00537130(alt, dt);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
