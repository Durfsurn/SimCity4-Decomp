#include <vector>
extern float FLT_00b4e324;
struct V3i { int a, b, c; V3i(const V3i& o) : a(o.a), b(o.b), c(o.c) {} };
extern V3i DAT_00b0dc44;
namespace nSGLDX7 { void RZMemSet(void* p, unsigned char v, unsigned n); }
struct V4 { float a, b, c, d; V4() : a(1.0f), b(1.0f), c(1.0f), d(1.0f) {} V4(const V4& o) : a(o.a), b(o.b), c(o.c), d(o.d) {} };
struct V3g { float x, y, z; V3g() : x(FLT_00b4e324), y(FLT_00b4e324), z(FLT_00b4e324) {} };
struct Mat33 {
    V3g r[3];
    __forceinline Mat33() {}
    __forceinline void SetIdentity() {
        r[0].x = 1.0f; r[1].x = 0; r[2].x = 0;
        r[0].y = 0; r[1].y = 1.0f; r[2].y = 0;
        r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
    }
};
struct Xform {
    bool a, b;
    Mat33 m;
    V3g t;
    float s;
    __forceinline Xform() : a(0), b(0) { SetIdentity(); }
    __forceinline void SetIdentity() {
        m.SetIdentity();
        s = 1.0f;
        t.x = 0; t.y = 0; t.z = 0;
        b = 0; a = 0;
    }
};
struct S4 { unsigned char a, b, c, d; S4() : a(1), b(0), c(3), d(1) {} };
struct S4r { unsigned char a, b, c, d; S4r() { a = 1; d = 1; c = 3; b = 0; } };
struct Box { float a, b, c, d; Box() : a(FLT_00b4e324), b(FLT_00b4e324), c(FLT_00b4e324), d(FLT_00b4e324) {} };

struct SC4DrawContext {
    unsigned char b0;
    int i04, i08, i0c, i10, i14, i18, i1c, i20, i24, i28, i2c, i30, i34, i38, i3c, i40, i44, i48, i4c;
    int pad_0x50;
    std::vector<V4> v54;
    int i60, i64, i68, i6c, i70, i74;
    unsigned char b78, b79;
    int i7c, i80, i84, i88, i8c;
    unsigned char b90;
    V3i v94;
    unsigned char ba0;
    Box ba4;
    float fb4, fb8;
    int ibc;
    S4 sc0, sc4;
    unsigned char bc8, bc9;
    short sca;
    int icc, id0;
    S4 sd4;
    S4r sd8;
    unsigned char bdc, bdd;
    short sde;
    int ie0, ie4, ie8, iec;
    unsigned char bf0;
    int af4[14];
    int i12c, i130, i134;
    unsigned char b138;
    Xform x13c;
    Xform x174;
    int pad_0x1ac[16];
    int i1ec, i1f0, i1f4;
    unsigned char b1f8;
    int i1fc;
    SC4DrawContext();
};

#pragma code_seg(".text$007D5F10")
SC4DrawContext::SC4DrawContext()
    : b0(0), i04(0), i08(0), i0c(0), i10(0), i14(0), i18(0), i1c(0), i20(0), i24(0), i28(0), i2c(0),
      i30(0), i34(0), i38(0), i3c(0), i40(0), i44(0), i48(0), i4c(0),
      i60(0), i64(0), i68(0), i6c(0), i70(0), i74(0), b78(0), b79(0),
      i7c(1), i80(0), i84(0), i88(0), i8c(0), b90(0), v94(DAT_00b0dc44), ba0(0),
      fb4(3.4028235e38f), fb8(3.4028235e38f), ibc(0),
      bc8(0), bc9(0), sca(0), icc(0), id0(0),
      bdc(0), bdd(0), sde(0), ie0(0), ie4(0), ie8(0), iec(1), bf0(1),
      i12c(0), i130(0), i134(0), b138(0),
      i1ec(0), i1f0(0), i1f4(0), b1f8(0), i1fc(0)
{
    v54.resize(11, V4());
    nSGLDX7::RZMemSet(af4, 0, 0x38);
    ba4.a = 3.4028235e38f;
    ba4.b = 3.4028235e38f;
    ba4.c = 3.4028235e38f;
    ba4.d = 3.4028235e38f;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007D5F10
