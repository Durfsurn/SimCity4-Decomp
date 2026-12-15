//@@block 0059EEC0
#include <string>
#include <map>
#include <vector>
extern char PTR_FUN_00a80810_0059EEC0_0059EEC0[];
struct EfxRZString_0059EEC0 {
    void *vt;
    std::string s;
    int rc;
    EfxRZString_0059EEC0() { vt = PTR_FUN_00a80810_0059EEC0_0059EEC0; rc = 0; }
};
struct EfxRec12_0059EEC0 { int a[3]; };
struct EfxRec28_0059EEC0 { int a[7]; };
struct EfxPart_0059EEC0 { char d[0x208]; EfxPart_0059EEC0(); };
struct EfxEmit_0059EEC0 { char d[0x40]; EfxEmit_0059EEC0(); };
struct EfxLight_0059EEC0 { char d[0x64]; EfxLight_0059EEC0(); };
struct EfxNamed_0059EEC0 {
    int id;
    int pad_0x4[2];
    std::string s;
    EfxNamed_0059EEC0() { id = 0; }
};
struct EfxA_0059EEC0 { virtual void a0_0059EEC0(); };
struct EfxB_0059EEC0 : virtual EfxA_0059EEC0 { virtual void b0_0059EEC0(); };
struct EfxC_0059EEC0 : virtual EfxB_0059EEC0 { virtual void c0_0059EEC0(); };
struct EfxObj67_0059EEC0 : virtual EfxB_0059EEC0 {
    EfxObj67_0059EEC0();
    virtual void o0_0059EEC0();
    virtual void a0_0059EEC0();
    virtual void b0_0059EEC0();
    char pad_0x8[0x8c - 8];
};
struct Effects_0059EEC0 : EfxObj67_0059EEC0, virtual EfxC_0059EEC0 {
    Effects_0059EEC0();
    virtual void a0_0059EEC0();
    virtual void b0_0059EEC0();
    virtual void c0_0059EEC0();
    int m8c_0059EEC0, m90_0059EEC0, m94_0059EEC0, m98_0059EEC0, m9c_0059EEC0, ma0_0059EEC0;
    int pad_0xa4;
    int ma8_0059EEC0;
    std::map<long, EfxRec12_0059EEC0> mapAC;
    std::map<long, EfxRec12_0059EEC0> mapB8;
    std::map<long, EfxRec12_0059EEC0> mapC4;
    std::map<long, EfxRec12_0059EEC0> mapD0;
    EfxRZString_0059EEC0 strDC;
    EfxPart_0059EEC0 partF0;
    EfxRZString_0059EEC0 str2F8;
    EfxEmit_0059EEC0 emit30C;
    EfxRZString_0059EEC0 str34C;
    EfxLight_0059EEC0 light360;
    EfxRZString_0059EEC0 str3C4;
    int pad_0x3d8[2];
    int m3e0_0059EEC0, m3e4_0059EEC0, m3e8_0059EEC0, m3ec_0059EEC0, m3f0_0059EEC0, m3f4_0059EEC0;
    int pad_0x3f8[2];
    EfxRZString_0059EEC0 str400;
    int m414_0059EEC0, m418_0059EEC0, m41c_0059EEC0, m420_0059EEC0, m424_0059EEC0, m428_0059EEC0;
    float m42c_0059EEC0;
    EfxRZString_0059EEC0 str430;
    int m444_0059EEC0, m448_0059EEC0, m44c_0059EEC0, m450_0059EEC0, m454_0059EEC0, m458_0059EEC0, m45c_0059EEC0, m460_0059EEC0;
    EfxNamed_0059EEC0 named464;
    EfxRZString_0059EEC0 str47C;
    int m490_0059EEC0;
    int pad_0x494[7];
    std::map<long, EfxRec28_0059EEC0> map4B0;
    std::vector<int> v4bc;
    std::vector<int> v4c8;
};
#pragma code_seg(".text$0059EEC0")
Effects_0059EEC0::Effects_0059EEC0()
    : m8c_0059EEC0(0), m90_0059EEC0(0), m94_0059EEC0(0), m98_0059EEC0(0), m9c_0059EEC0(0), ma0_0059EEC0(0), ma8_0059EEC0(0),
      m3e0_0059EEC0(0), m3e4_0059EEC0(0), m3e8_0059EEC0(0), m3ec_0059EEC0(0), m3f0_0059EEC0(0), m3f4_0059EEC0(0),
      m414_0059EEC0(0), m418_0059EEC0(0), m41c_0059EEC0(0), m420_0059EEC0(0), m424_0059EEC0(0), m428_0059EEC0(0), m42c_0059EEC0(2.0f),
      m444_0059EEC0(0), m448_0059EEC0(1), m44c_0059EEC0(0), m450_0059EEC0(0), m454_0059EEC0(0), m458_0059EEC0(0), m45c_0059EEC0(0), m460_0059EEC0(0),
      m490_0059EEC0(0)
{
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
