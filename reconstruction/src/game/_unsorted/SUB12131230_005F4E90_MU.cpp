#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3_005F4E90 { float x, y, z; __forceinline V3_005F4E90() {} __forceinline V3_005F4E90(const V3_005F4E90& o) : x(o.x), y(o.y), z(o.z) {} __forceinline V3_005F4E90(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3_005F4E90& operator=(const V3_005F4E90& o) { x = o.x; y = o.y; z = o.z; return *this; } __forceinline V3_005F4E90& operator+=(const V3_005F4E90& o) { x += o.x; y += o.y; z += o.z; return *this; } };
__forceinline V3_005F4E90 operator+(const V3_005F4E90& a, const V3_005F4E90& b) { return V3_005F4E90(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3_005F4E90 operator-(const V3_005F4E90& a, const V3_005F4E90& b) { return V3_005F4E90(a.x - b.x, a.y - b.y, a.z - b.z); }
struct VB_005F4E90 { virtual void vb0_005F4E90(); };
struct Notif_005F4E90 { V16 V4 V4 V4 V1 V1 V1 virtual void Notify(VB_005F4E90* p, int f); };
extern Notif_005F4E90* g_b43dd0_005F4E90;
struct B1_005F4E90 { virtual void b1_005F4E90(); int p1[2]; };
struct B2_005F4E90 {
    V4 V4 V1 virtual void SetPos(V3_005F4E90* p); V16 V4 V1 V1 virtual bool Test(int f);
    char pad_0x4[0x64 - 4];
    void Translate_005F4E90(V3_005F4E90* p);
};
struct Occ_005F4E90 : B1_005F4E90, B2_005F4E90, virtual VB_005F4E90 {
    char pad_0x74[0xb4 - 0x74]; unsigned char ba8; unsigned char ba9;
    char pad_0xb6[0xdc - 0xb6]; V3_005F4E90 pos; char pad_0xe8[0x104 - 0xe8]; V3_005F4E90 c[6];
    void SetPos(V3_005F4E90* p);
};
#pragma code_seg(".text$005F4E90")
void Occ_005F4E90::SetPos(V3_005F4E90* p) {
    V3_005F4E90 np = *p; V3_005F4E90 op = pos; V3_005F4E90 d = np - op;
    c[0] += d; c[1] += d; c[2] += d; c[3] += d; c[4] += d; c[5] += d;
    pos = np;
    ba9 |= 1; ++ba8; Translate_005F4E90(p);
    if (Test(2)) g_b43dd0_005F4E90->Notify(this, 4);
}
#pragma code_seg()
// submitted: noratheexplora
