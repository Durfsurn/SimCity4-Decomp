#include <vector>
#define V1(n) virtual void n();
struct C6D_006D7690 { C6D_006D7690(); };
struct VI_89C0 {
    int *start, *finish, *eos;
    VI_89C0() : start(0), finish(0), eos(0) {}
    void resize(unsigned n, const int &v);
    unsigned size() const { return finish - start; }
};
struct IdTable_89C0 {
    VI_89C0 ids;
    int count;
    int top;
    IdTable_89C0() : count(0) { ids.resize(100, 0); top = ids.size() - 1; ids.start[0] = 0; }
};
struct cSC4PathFinder_89C0 {
    V1(s00) V1(s01) V1(s02) V1(s03) V1(s04) V1(s05) V1(s06) V1(s07) V1(s08) V1(s09)
    V1(s10) V1(s11) V1(s12) V1(s13) V1(s14) V1(s15) V1(s16) V1(s17) V1(s18) V1(s19)
    V1(s20) V1(s21) V1(s22) V1(s23) V1(s24) V1(s25) V1(s26) V1(s27) V1(s28) V1(s29)
    V1(s30) V1(s31) V1(s32) V1(s33)
    bool b4;
    int i8;
    int ic;
    int i10;
    float f14;
    char p18[0x60 - 0x18];
    int i60;
    short s64, s66;
    int i68;
    int i6c;
    int i70, i74, i78;
    int i7c;
    int i80;
    bool b84;
    int i88;
    int i8c;
    int i90;
    char p94[0xc0 - 0x94];
    int ic0;
    bool bc4;
    char pc5[0xf4 - 0xc5];
    int f4, f8, fc, f100, f104, f108;
    int i10c, i110;
    IdTable_89C0 table;
    C6D_006D7690 c128;
    cSC4PathFinder_89C0();
};
#pragma code_seg(".text$006D89C0")
cSC4PathFinder_89C0::cSC4PathFinder_89C0()
    : b4(false), i8(0), i10(0), f14(1.0f), i60(0), s64(2), s66(2), i68(0), i70(0), i74(0), i78(0),
      i80(3), b84(false), i88(0), i90(0), ic0(0), bc4(false), f4(0), f8(0), fc(0), f100(0), f104(0), f108(0)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006D89C0
