#include <map>
#include <list>
#include <vector>

//@@block 00694650
struct Pt
{
    float x, y;
    Pt(float ax, float ay) : x(ax), y(ay) {}
    Pt(const Pt& o) : x(o.x), y(o.y) {}
};
struct Entry3C { char data[0x3c]; };
struct Item38 { char data[0x38]; };
struct Curve
{
    int pad_0x0[4];
    Curve();                                   // 0x7D0410
    void Set(const std::vector<Pt>& points);   // 0x5F4480
};
struct __declspec(novtable) cISC4BudgetSimulator
{
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cRZBase4
{
    cRZBase4() {}
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cRZBase8
{
    cRZBase8() {}
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cSC4BudgetSimulator : cISC4BudgetSimulator, cRZBase4, cRZBase8
{
    char mc;
    int m10;
    char m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
    int m3c;
    int m40;
    int m44;
    int m48;
    int m4c;
    int m50;
    std::map<unsigned long, unsigned long> m54;
    std::map<unsigned long, Entry3C> m60;
    char pad_0x6c[0x670 - 0x6c];
    int m670;
    int m674;
    char m678;
    char pad_0x679[0x680 - 0x679];
    int m680;
    int m684;
    int m688;
    int m68c;
    char pad_0x690[0x750 - 0x690];
    int m750;
    int m754;
    int m758;
    int m75c;
    int m760;
    int m764;
    int m768;
    int m76c;
    int m770;
    int m774;
    int m778;
    int m77c;
    std::list<Item38> m780;
    int m784;
    int m788;
    int m78c;
    int m790;
    int m794;
    int m798;
    int m79c;
    int m7a0;
    int m7a4;
    int m7a8;
    int m7ac;
    int m7b0;
    int pad_0x7b4;
    int m7b8;
    int m7bc;
    int m7c0;
    int m7c4;
    float m7c8[12];
    std::vector<Pt> m7f8;
    Curve m804;
    std::vector<int> m814;
    std::vector<int> m820;
    int pad_0x82c;
    int m830;
    int m834;
    int m838;
    int m83c;
    int m840;
    int m844;
    int m848;
    int m84c;
    char m850;
    cSC4BudgetSimulator();
};
#pragma code_seg(".text$00694650")
cSC4BudgetSimulator::cSC4BudgetSimulator()
    : mc(0),
      m10(0),
      m14(0),
      m18(0),
      m1c(0),
      m20(0),
      m24(0),
      m28(0),
      m2c(0),
      m30(0),
      m34(0),
      m38(0),
      m3c(0),
      m40(0),
      m44(0),
      m48(0),
      m4c(0),
      m50(0),
      m670(0),
      m674(0),
      m678(0),
      m680(0),
      m684(0),
      m688(0),
      m68c(0),
      m750(0),
      m754(0),
      m758(0),
      m75c(0),
      m760(0),
      m764(0),
      m768(0),
      m76c(0),
      m770(0),
      m774(0),
      m778(0),
      m77c(0),
      m784(0),
      m788(0),
      m78c(0),
      m790(0),
      m794(0),
      m798(0),
      m79c(0),
      m7a0(0),
      m7a4(0),
      m7a8(0),
      m7ac(0),
      m7b0(0),
      m7b8(0),
      m7bc(0),
      m7c0(0),
      m7c4(0),
      m830(0),
      m834(0),
      m838(0),
      m83c(0),
      m840(0),
      m844(0),
      m848(0),
      m84c(0),
      m850(0)
{
    for (int i = 0; i < 12; i++)
        m7c8[i] = 1.0f;
    std::vector<Pt> points;
    points.push_back(Pt(0.0f, 0.0f));
    points.push_back(Pt(255.0f, 10.0f));
    m804.Set(points);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
