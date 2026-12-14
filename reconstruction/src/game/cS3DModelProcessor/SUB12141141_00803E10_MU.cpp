//@@block 00803E10
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V380_00803E10 {
    float x, y, z;
    V380_00803E10() {}
    V380_00803E10(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V380_00803E10 operator-() const { return V380_00803E10(-x, -y, -z); }
    V380_00803E10 &operator=(const V380_00803E10 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M380_00803E10 {
    V380_00803E10 r[3];
    M380_00803E10() {}
    M380_00803E10(const V380_00803E10 &a, const V380_00803E10 &b, const V380_00803E10 &c) { r[0] = a; r[1] = b; r[2] = c; }
    M380_00803E10 &operator=(const M380_00803E10 &o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; return *this; }
    M380_00803E10(const M380_00803E10 &o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; }
    __forceinline M380_00803E10 operator-() const { return M380_00803E10(-r[0], -r[1], -r[2]); }
};
struct Xf80_00803E10 {
    unsigned char cnt, fl;
    M380_00803E10 m;
    V380_00803E10 t;
    float sc;
};
struct Ob80_00803E10 { V4 V4 V1 virtual void GetXf(Xf80_00803E10 *); };
struct VB80_00803E10 { char p[8]; char *data; };
struct MeshState80_00803E10 { char pad_0x0[4]; unsigned short flags; };
struct Ms80_00803E10 { V4 virtual VB80_00803E10 **Mesh(unsigned); V1 virtual MeshState80_00803E10 *Get(int); };
struct Ld80_00803E10 { V16 V4 V4 V1 V1 V1 virtual void Light(int, void *, int, char *, int, M380_00803E10 *); };
struct FV80_00803E10 { unsigned **b, **e, **c; unsigned size() const { return e - b; } unsigned *operator[](unsigned i) const { return b[i]; } };
struct Rng80_00803E10 { V380_00803E10 *b, *e, *c; int size() const { return e - b; } };
unsigned __cdecl GDExpandVertexFormat80_00803E10(int);
struct Proc80_00803E10 {
    Ob80_00803E10 *obj;
    Ms80_00803E10 *ms;
    char p8[0xc - 8];
    FV80_00803E10 fmt;
    char p14[0x24 - 0x18];
    Rng80_00803E10 *nb, *ne;
    void CreateNormals_00803E10();
    void LightModel(Ld80_00803E10 *l, bool flip);
};
#pragma code_seg(".text$00803E10")
void Proc80_00803E10::LightModel(Ld80_00803E10 *l, bool flip)
{
    if (nb == ne)
        CreateNormals_00803E10();
    ms->Get(0)->flags |= 8;
    Xf80_00803E10 xf;
    xf.m.r[0].x = 1.0f; xf.m.r[1].x = 0; xf.m.r[2].x = 0;
    xf.m.r[0].y = 0; xf.m.r[1].y = 1.0f; xf.m.r[2].y = 0;
    xf.m.r[0].z = 0; xf.m.r[1].z = 0; xf.m.r[2].z = 1.0f;
    xf.sc = 1.0f;
    xf.t.x = 0; xf.t.y = 0; xf.t.z = 0;
    xf.fl = 0;
    xf.cnt = 0;
    obj->GetXf(&xf);
    M380_00803E10 r = xf.m;
    if (flip)
        r = -xf.m;
    for (unsigned i = 0; i < fmt.size(); ++i) {
        unsigned *f = fmt[i];
        if (*f == GDExpandVertexFormat80_00803E10(2)) {
            VB80_00803E10 **mesh = ms->Mesh(i);
            l->Light(nb[i].size(), nb[i].b, 12, (*mesh)->data + 12, 24, &r);
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
