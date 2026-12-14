//@@block 0055AD00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
template <class T> struct W_prmw_0055AD00 { T v; W_prmw_0055AD00() {} W_prmw_0055AD00(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0055AD00 &operator=(T x) { v = x; return *this; } };
extern float DAT_00b22964_0055AD00;
struct V3_0055AD00 { float x, y, z; __forceinline V3_0055AD00() : x(DAT_00b22964_0055AD00), y(DAT_00b22964_0055AD00), z(DAT_00b22964_0055AD00) {} __forceinline V3_0055AD00(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3_0055AD00& operator=(const V3_0055AD00& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3_0055AD00 operator-(const V3_0055AD00& a, const V3_0055AD00& b) { return V3_0055AD00(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3_0055AD00 operator*(const V3_0055AD00& a, float s) { return V3_0055AD00(a.x * s, a.y * s, a.z * s); }
__forceinline float Len_0055AD00(const V3_0055AD00& a) { return (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
__forceinline V3_0055AD00& Normalize_0055AD00(V3_0055AD00& a) { float il = 1.0f / Len_0055AD00(a); a.x *= il; a.y *= il; a.z *= il; return a; }
__forceinline V3_0055AD00& NormalizeC_0055AD00(V3_0055AD00& a) { float z = a.z, y = a.y, x = a.x; float il = 1.0f / (float)sqrt(x * x + y * y + z * z); a.x *= il; a.y *= il; a.z *= il; return a; }
struct IRes55_0055AD00 {
    V4 V1
    virtual void *Make(int type, int ff, unsigned char c, V3_0055AD00 *pos, int *out, int z);
};
struct ICell55_0055AD00 {
    V16 V16 V16 V1
    virtual IRes55_0055AD00 *GetRes();
};
struct IObjMgr55_0055AD00 {
    V4 V4 V1 V1 V1
    virtual ICell55_0055AD00 *GetAt(int, int);
};
struct IMgr55_0055AD00 {
    V16 V16 V4 V4
    virtual IObjMgr55_0055AD00 *GetObjMgr();
    V16 V16 V16 V4 V1 V1
    virtual void ToCell(float x, float z, int *cx, int *cz);
};
extern IMgr55_0055AD00 *DAT_00b43cec_0055AD00;
struct ISub55_0055AD00 {
    V16 V4 V1 V1
    virtual char Has(unsigned int id);
};
struct VecV3_0055AD00 { V3_0055AD00 *begin; V3_0055AD00 *end; };
struct S27c_0055AD00 { char d[0x3c]; void Reset(); };
struct O_0055AD00_0055AD00 {
    V16
    virtual void SetPosDir_0055AD00(V3_0055AD00 *, V3_0055AD00 *);
    V4 V4 V4 V1 V1
    virtual char HasFlag_0055AD00(unsigned int);
    V64 V16 V16 V4
    virtual void Attach_0055AD00(ICell55_0055AD00 *, int, void *, int);
    V16 V16 V4 V1 V1
    virtual void Orient_0055AD00(ICell55_0055AD00 *, V3_0055AD00 *, unsigned char *, int);
    V1 V1
    virtual void Prep_0055AD00();
    V4 V1 V1 V1
    virtual char FindEnd_0055AD00(V3_0055AD00 *, V3_0055AD00 *, float, S27c_0055AD00 *);
    ISub55_0055AD00 sub;
    char _8[0x38]; V3_0055AD00 pos; char _4c[0xc]; V3_0055AD00 dir; char _64[0x18]; float m7c;
    char _80[0x18]; W_prmw_0055AD00<int> m98; char _9c[8]; V3_0055AD00 mA4;
    char _b0[0x1f8 - 0xb0]; VecV3_0055AD00 *path; int last;
    char _200[0x64]; V3_0055AD00 m264; char _270[0xc]; S27c_0055AD00 m27c; W_prmw_0055AD00<char> m2b8; char _2b9[3]; V3_0055AD00 m2bc;
    bool F();
};
#pragma code_seg(".text$0055AD00")
bool O_0055AD00_0055AD00::F()
{
    IObjMgr55_0055AD00 *om = DAT_00b43cec_0055AD00->GetObjMgr();
    Prep_0055AD00();
    int cx, cz;
    DAT_00b43cec_0055AD00->ToCell(pos.x, pos.z, &cx, &cz);
    ICell55_0055AD00 *cell = om->GetAt(cx, cz);
    if (cell == 0)
        return false;
    IRes55_0055AD00 *res = cell->GetRes();
    if (res == 0)
        return false;
    int type;
    if (m2b8)
        type = 4;
    else if (sub.Has(0x422d) || sub.Has(0x422c))
        type = 6;
    else if (sub.Has(0x422f) || sub.Has(0x422e))
        type = 7;
    else
        type = 3;
    unsigned char c = 0xff;
    if (!HasFlag_0055AD00(0x4000) && m98 != 0 && Len_0055AD00(mA4) > 1e-05f) {
        Orient_0055AD00(cell, &NormalizeC_0055AD00(mA4), &c, 1);
    }
    int out;
    void *r = res->Make(type, 0xff, c, &pos, &out, 0);
    if (r == 0)
        return false;
    Attach_0055AD00(cell, out, r, 1);
    m27c.Reset();
    V3_0055AD00 B;
    V3_0055AD00 A;
    last = (path->end - path->begin) - 1;
    m264 = path->begin[last];
    dir = m264 - path->begin[0];
    if (!FindEnd_0055AD00(&m264, &m2bc, m7c, &m27c)) {
        V3_0055AD00 d = m264 - path->begin[last - 1];
        A = d;
        Normalize_0055AD00(A);
        m2bc = m264 - A * m7c;
        B = m264 - (A * m7c) * 0.5f;
    } else {
        V3_0055AD00 d = m264 - m2bc;
        B = m264 - d * 0.5f;
        A = d;
        Normalize_0055AD00(A);
    }
    SetPosDir_0055AD00(&B, &A);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
