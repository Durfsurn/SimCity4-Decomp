//@@block 0053D6C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b09fe8_0053D6C0;
struct V3_N_0053D6C0 {
    float x, y, z;
    V3_N_0053D6C0() {}
    V3_N_0053D6C0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_N_0053D6C0(const V3_N_0053D6C0& o) : x(o.x), y(o.y), z(o.z) {}
    V3_N_0053D6C0& operator=(const V3_N_0053D6C0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_N_0053D6C0 operator-(const V3_N_0053D6C0& o) const { return V3_N_0053D6C0(x - o.x, y - o.y, z - o.z); }
    V3_N_0053D6C0 operator*(float f) const { return V3_N_0053D6C0(x * f, y * f, z * f); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3_N_0053D6C0& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct VecV3_N_0053D6C0 { V3_N_0053D6C0* b; V3_N_0053D6C0* e; unsigned size() const { return e - b; } V3_N_0053D6C0& front() { return *b; } V3_N_0053D6C0& back() { return e[-1]; } };
struct PI_N_0053D6C0 { V16 virtual char Is3D_0053D6C0(); char F(VecV3_N_0053D6C0* path, V3_N_0053D6C0* from, V3_N_0053D6C0* out, int* idx); };
#pragma code_seg(".text$0053D6C0")
char PI_N_0053D6C0::F(VecV3_N_0053D6C0* path, V3_N_0053D6C0* from, V3_N_0053D6C0* out, int* idx)
{
    bool found = false;
    float best = 3.4028235e38f;
    if (*idx < 0 || (unsigned)*idx >= path->size())
        *idx = 0;
    V3_N_0053D6C0 d = path->back() - path->front();
    double inv = DAT_00b09fe8_0053D6C0 / d.Length();
    V3_N_0053D6C0 n = d * inv;
    int i = 0;
    for (V3_N_0053D6C0* p = path->b; p != path->e; ++p, ++i)
    {
        if (i >= *idx)
        {
            V3_N_0053D6C0 v;
            v = *p - *from;
            if (!Is3D_0053D6C0())
                v.y = 0.0f;
            float len = v.Length();
            if (len > 0.0f)
            {
                double k = DAT_00b09fe8_0053D6C0 / v.Length();
                V3_N_0053D6C0 u = v; u.x *= k; u.y *= k; u.z *= k;
                if (n.Dot(u) > -0.2f)
                {
                    found = true;
                    if (len < best)
                    {
                        *out = *p;
                        best = len;
                        *idx = i;
                    }
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora
