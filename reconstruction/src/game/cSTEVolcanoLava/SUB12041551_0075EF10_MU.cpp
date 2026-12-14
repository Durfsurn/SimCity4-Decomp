struct Vec3L_0075EF10 { float x, y, z; };
struct Mat3L_0075EF10 { float m[3][3]; };
struct XformL_0075EF10 {
    unsigned char n; unsigned char flags; short pad;
    float r[9];
    float px, py, pz;
    float s;
    XformL_0075EF10() {
        r[0] = 1.0f; r[3] = 0.0f; r[6] = 0.0f;
        r[1] = 0.0f; r[4] = 1.0f; r[7] = 0.0f;
        r[2] = 0.0f; r[5] = 0.0f; r[8] = 1.0f;
        s = 1.0f;
        px = 0.0f; py = 0.0f; pz = 0.0f;
        flags = 0; n = 0;
    }
};
struct EffL_0075EF10 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void Release(int);
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void SetXform(XformL_0075EF10*); virtual void vfn_0x24(); virtual void SetParam(unsigned, int);
};
struct EffMgrL_0075EF10 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual bool Create(const char*, EffL_0075EF10**);
};
struct TerrL_0075EF10 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual float Height(int);
};
struct InfoL_0075EF10 { int idx; EffL_0075EF10* inst; };
struct MapL_0075EF10 {
    void* hdr;
    void** find(void**, const unsigned long&);
    InfoL_0075EF10& operator[](const unsigned long&);
};
struct Lava_0075EF10 {
    char pad_u1[0x14]; TerrL_0075EF10* m14; EffMgrL_0075EF10* m18; float m1c;
    char pad_u2[8]; int m28; int p2; int m30, m34, m38;
    char pad_0x3c[0x118 - 0x3c]; MapL_0075EF10 map;
    void F(int x, int z);
};
#pragma code_seg(".text$0075EF10")
void Lava_0075EF10::F(int x, int z)
{
    int zi = z / 4;
    int xi = x / 4;
    if (xi > m30) xi = m30;
    if (zi > m34) zi = m34;
    int key = m28 * zi + xi;
    unsigned long k = key;
    void* it;
    map.find(&it, k);
    if (it == map.hdr)
    {
        InfoL_0075EF10 info;
        info.idx = m38 * z + x;
        info.inst = 0;
        if (m18->Create("lava_meets_water", &info.inst))
        {
            map[k] = info;
            info.inst->SetParam(0x69e65264, key);
            Vec3L_0075EF10 v;
            v.x = (float)x * m1c;
            v.z = (float)z * m1c;
            XformL_0075EF10 t;
            v.y = m14->Height(info.idx);
            t.px = v.x;
            t.py = v.y;
            t.pz = v.z;
            t.flags |= 1;
            t.n++;
            info.inst->SetXform(&t);
            info.inst->Release(0);
        }
    }
}
#pragma code_seg()
// submitted: draft1-c; model claude-opus-5-5
