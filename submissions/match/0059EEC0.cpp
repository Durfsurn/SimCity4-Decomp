//@@block 0059EEC0
#include <string>
#include <map>
#include <vector>
extern char PTR_FUN_00a80810_0059EEC0[];
struct EfxRZString {
    void *vt;
    std::string s;
    int rc;
    EfxRZString() { vt = PTR_FUN_00a80810_0059EEC0; rc = 0; }
};
struct EfxRec12 { int a[3]; };
struct EfxRec28 { int a[7]; };
struct EfxPart { char d[0x208]; EfxPart(); };
struct EfxEmit { char d[0x40]; EfxEmit(); };
struct EfxLight { char d[0x64]; EfxLight(); };
struct EfxNamed {
    int id;
    int pad_0x4[2];
    std::string s;
    EfxNamed() { id = 0; }
};
struct EfxA { virtual void a0(); };
struct EfxB : virtual EfxA { virtual void b0(); };
struct EfxC : virtual EfxB { virtual void c0(); };
struct EfxObj67 : virtual EfxB {
    EfxObj67();
    virtual void o0();
    virtual void a0();
    virtual void b0();
    char pad_0x8[0x8c - 8];
};
struct Effects : EfxObj67, virtual EfxC {
    Effects();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    int m8c, m90, m94, m98, m9c, ma0;
    int pad_0xa4;
    int ma8;
    std::map<long, EfxRec12> mapAC;
    std::map<long, EfxRec12> mapB8;
    std::map<long, EfxRec12> mapC4;
    std::map<long, EfxRec12> mapD0;
    EfxRZString strDC;
    EfxPart partF0;
    EfxRZString str2F8;
    EfxEmit emit30C;
    EfxRZString str34C;
    EfxLight light360;
    EfxRZString str3C4;
    int pad_0x3d8[2];
    int m3e0, m3e4, m3e8, m3ec, m3f0, m3f4;
    int pad_0x3f8[2];
    EfxRZString str400;
    int m414, m418, m41c, m420, m424, m428;
    float m42c;
    EfxRZString str430;
    int m444, m448, m44c, m450, m454, m458, m45c, m460;
    EfxNamed named464;
    EfxRZString str47C;
    int m490;
    int pad_0x494[7];
    std::map<long, EfxRec28> map4B0;
    std::vector<int> v4bc;
    std::vector<int> v4c8;
};
#pragma code_seg(".text$0059EEC0")
Effects::Effects()
    : m8c(0), m90(0), m94(0), m98(0), m9c(0), ma0(0), ma8(0),
      m3e0(0), m3e4(0), m3e8(0), m3ec(0), m3f0(0), m3f4(0),
      m414(0), m418(0), m41c(0), m420(0), m424(0), m428(0), m42c(2.0f),
      m444(0), m448(1), m44c(0), m450(0), m454(0), m458(0), m45c(0), m460(0),
      m490(0)
{
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
