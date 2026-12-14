//@@block 005A8930
#include <math.h>
#pragma intrinsic(sqrt, fabs)
struct G35L_V3_005A8930 { float x, y, z;
    G35L_V3_005A8930() {}
    G35L_V3_005A8930(float a, float b, float c) : x(a), y(b), z(c) {}
    G35L_V3_005A8930 &operator=(const G35L_V3_005A8930 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    G35L_V3_005A8930 operator-(const G35L_V3_005A8930& o) const { return G35L_V3_005A8930(x - o.x, y - o.y, z - o.z); } };
struct G35L_P_005A8930 { unsigned char alive; char pad[3]; float age; float life; G35L_V3_005A8930 pos; float m18; G35L_V3_005A8930 vel; float m28, m2c, m30, m34; G35L_V3_005A8930 m38; bool Init(); };
struct G35L_Pool_005A8930 { int a, b, c; G35L_P_005A8930* free; void Grow(); };
extern G35L_Pool_005A8930 g35l_pool_005A8930; extern float g35l_def_005A8930;
struct G35L_Rnd_005A8930 { double Range(double lo, double hi); };
extern G35L_Rnd_005A8930 g35l_rnd_005A8930;
struct G35L_FR_005A8930 { float lo, hi; float Rand() const { float l = lo, h = hi; return (float)g35l_rnd_005A8930.Range(l, h); } };
#pragma code_seg(".text$005A8930")
struct G35L_VR_005A8930 { G35L_V3_005A8930 lo, hi;
    __forceinline G35L_V3_005A8930 Rand() const { G35L_V3_005A8930 r; float l, h; l = lo.x; h = hi.x; r.x = (float)g35l_rnd_005A8930.Range(l, h); l = lo.y; h = hi.y; r.y = (float)g35l_rnd_005A8930.Range(l, h); l = lo.z; h = hi.z; return G35L_V3_005A8930(r.x, r.y, (float)g35l_rnd_005A8930.Range(l, h)); } };
struct G35L_D_005A8930 { char p0[0xc]; float lifeLo, lifeHi; char p1[0x30 - 0x14]; G35L_VR_005A8930 vel; G35L_FR_005A8930 spd; char p2[0x68 - 0x50]; float m68, m6c, m70; char p3[0xf0 - 0x74]; float mf0; G35L_V3_005A8930 ctr; };
struct G35L_E_005A8930 { char p0[0x24]; G35L_D_005A8930* d; char p1[0x1c8 - 0x28]; float m1c8; G35L_P_005A8930* Emit(const G35L_V3_005A8930* pos); };
G35L_P_005A8930* G35L_E_005A8930::Emit(const G35L_V3_005A8930* pos)
{
    G35L_P_005A8930* p = g35l_pool_005A8930.free;
    if (!p)
    {
        g35l_pool_005A8930.Grow();
        p = g35l_pool_005A8930.free;
    }
    g35l_pool_005A8930.free = *(G35L_P_005A8930**)p;
    p->Init();
    p->vel.x = g35l_def_005A8930;
    p->vel.y = g35l_def_005A8930;
    p->vel.z = g35l_def_005A8930;
    p->m38.x = g35l_def_005A8930;
    p->m38.y = g35l_def_005A8930;
    p->m38.z = g35l_def_005A8930;
    p->alive = 1;
    p->age = 0.0f;
    p->pos.x = pos->x;
    p->pos.y = pos->y;
    p->pos.z = pos->z;
    p->vel = d->vel.Rand();
    float spd = d->spd.Rand();
    float l2 = p->vel.x * p->vel.x + p->vel.y * p->vel.y + p->vel.z * p->vel.z;
    if (l2 > 0.0f)
    {
        float k = spd / sqrt(l2);
        p->vel.x = k * p->vel.x;
        p->vel.y = k * p->vel.y;
        p->vel.z = k * p->vel.z;
    }
    G35L_D_005A8930* e = d;
    if (e->mf0 > 0.0f)
    {
        G35L_V3_005A8930 dv;
        dv = p->pos - e->ctr;
        float m2 = dv.z * dv.z + dv.y * dv.y + dv.x * dv.x;
        if (!(m2 < 0.0f || fabs(m2) < 0.0001f))
        {
            float k = e->mf0 / sqrt(m2);
            G35L_V3_005A8930 a;
            a.x = dv.x * k;
            a.y = dv.y * k;
            a.z = dv.z * k;
            p->vel.x = a.x + p->vel.x;
            p->vel.y = a.y + p->vel.y;
            p->vel.z = a.z + p->vel.z;
        }
    }
    p->life = (float)g35l_rnd_005A8930.Range(d->lifeLo, d->lifeHi);
    float r = d->m68;
    p->m28 = (float)(g35l_rnd_005A8930.Range(1.0f - r, 1.0f + r) * m1c8);
    r = d->m6c;
    p->m2c = (float)g35l_rnd_005A8930.Range(1.0f - r, 1.0f + r);
    if (d->m70 == 0.0f)
    {
        p->m30 = 1.0f;
        return p;
    }
    p->m30 = (float)g35l_rnd_005A8930.Range(-d->m70, d->m70);
    return p;
}
// submitted: wave22-a; model claude-opus-5-5
// improves: 005A8930
// submitted: noratheexplora
