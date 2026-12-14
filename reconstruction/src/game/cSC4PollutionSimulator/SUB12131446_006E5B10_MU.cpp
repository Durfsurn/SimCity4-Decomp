// @place 006E5B10 ?ReadTun@Poll684_006E5B10@@QAEXXZ

#include <vector>
struct Pt684_006E5B10 {
    float x, y;
    Pt684_006E5B10(float a, float b) : x(a), y(b) {}
    Pt684_006E5B10(const Pt684_006E5B10 &o) : x(o.x), y(o.y) {}
};
typedef std::vector<Pt684_006E5B10> PV684_006E5B10;
struct Key684_006E5B10 {
    unsigned t, g, i;
    Key684_006E5B10(unsigned a, unsigned b, unsigned c) : t(a), g(b), i(c) {}
};
struct Curve684_006E5B10 { void SetData(const PV684_006E5B10&); bool Load(const Key684_006E5B10&, unsigned); char d[0x10]; };
struct Props684_006E5B10;
struct Obj684_006E5B10 { virtual void a(); virtual void b(); virtual void Release(); virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual Props684_006E5B10* GetProps(); };
struct Mgr684_006E5B10 { virtual void a(); virtual void b(); virtual void c(); virtual bool Find(const Key684_006E5B10&, unsigned, Obj684_006E5B10**, int, int); };
extern Mgr684_006E5B10* DAT_00b43ca8_006E5B10;
extern int DAT_00b49b98, DAT_00b49ba0, DAT_00b49b9c, DAT_00b49b94, DAT_00b49b88, DAT_00b49b84_006E5B10;
extern float DAT_00b49b8c, DAT_00b49b6c_006E5B10;
extern int DAT_00b49b7c, DAT_00b49b78, DAT_00b49b80, DAT_00b49b74, DAT_00b49b70, DAT_00b49ba4, DAT_00b49b68_006E5B10;
extern Curve684_006E5B10* DAT_00b49bac_006E5B10;
extern Curve684_006E5B10* DAT_00b49bb0_006E5B10;
extern Curve684_006E5B10* DAT_00b49bb4_006E5B10;
extern Curve684_006E5B10* DAT_00b49bb8_006E5B10;
extern Curve684_006E5B10* DAT_00b49bbc_006E5B10;
extern Curve684_006E5B10* DAT_00b49bc0_006E5B10;
bool GetPropFloat_006E5B10(Props684_006E5B10*, unsigned, float*);  // 005fd4f0
bool GetPropInt_006E5B10(Props684_006E5B10*, unsigned, int*);      // 005fd480
struct Poll684_006E5B10 {
    char pad_0xad[0xdc];
    Curve684_006E5B10 cA;
    Curve684_006E5B10 cB;
    char pad_0xadfc[0xd4];
    float x1d0;
    void ReadTun();
};

void Poll684_006E5B10::ReadTun()
{
    Mgr684_006E5B10* mgr = DAT_00b43ca8_006E5B10;
    DAT_00b49b98 = 0x6978;
    DAT_00b49ba0 = 0x6978;
    DAT_00b49b9c = 0x7d00;
    DAT_00b49b94 = 0x7d00;
    DAT_00b49b88 = 0x32;
    DAT_00b49b84_006E5B10 = 0x32;
    Key684_006E5B10 key(0x6534284a, 0xe7e2c2db, 0xc911e35b);
    DAT_00b49b8c = 8.0f;
    DAT_00b49b7c = 0x3e80;
    DAT_00b49b78 = 0x3e80;
    DAT_00b49b80 = 0x3e80;
    DAT_00b49b74 = 1;
    DAT_00b49b70 = 0x1388;
    DAT_00b49b6c_006E5B10 = 0.125f;
    DAT_00b49ba4 = 0x7fff;
    DAT_00b49b68_006E5B10 = 0x9ffec;
    PV684_006E5B10 vec;
    vec.push_back(Pt684_006E5B10(0.0f, 0.0f));
    DAT_00b49bac_006E5B10->SetData(vec);
    DAT_00b49bb0_006E5B10->SetData(vec);
    DAT_00b49bb4_006E5B10->SetData(vec);
    DAT_00b49bb8_006E5B10->SetData(vec);
    DAT_00b49bbc_006E5B10->SetData(vec);
    DAT_00b49bc0_006E5B10->SetData(vec);
    vec.clear();
    vec.push_back(Pt684_006E5B10(0.0f, 1.0f));
    vec.push_back(Pt684_006E5B10(1.0f, 1.0f));
    cA.SetData(vec);
    cB.SetData(vec);
    Obj684_006E5B10* obj;
    if (mgr->Find(key, 0xa52160f5, &obj, 0, 0)) {
        Props684_006E5B10* p = obj->GetProps();
        GetPropFloat_006E5B10(p, 0x69501944, &DAT_00b49b8c);
        GetPropInt_006E5B10(p, 0x49134bd4, &DAT_00b49b98);
        GetPropInt_006E5B10(p, 0x49134bdd, &DAT_00b49ba0);
        GetPropInt_006E5B10(p, 0x9134be2, &DAT_00b49b9c);
        GetPropInt_006E5B10(p, 0x89135044, &DAT_00b49b94);
        GetPropInt_006E5B10(p, 0x6a406201, &DAT_00b49b88);
        GetPropInt_006E5B10(p, 0x8a40620b, &DAT_00b49b84_006E5B10);
        GetPropInt_006E5B10(p, 0x913519b, &DAT_00b49b80);
        GetPropInt_006E5B10(p, 0xa91351a6, &DAT_00b49b7c);
        GetPropInt_006E5B10(p, 0x91351ae, &DAT_00b49b78);
        GetPropInt_006E5B10(p, 0x291351b5, &DAT_00b49b74);
        GetPropInt_006E5B10(p, 0x9135479, &DAT_00b49b70);
        GetPropFloat_006E5B10(p, 0x9135482, &DAT_00b49b6c_006E5B10);
        GetPropFloat_006E5B10(p, 0xaa1f8ab7, &x1d0);
        GetPropInt_006E5B10(p, 0x4a652679, &DAT_00b49b68_006E5B10);
        GetPropInt_006E5B10(p, 0x4a65267a, &DAT_00b49ba4);
        DAT_00b49bac_006E5B10->Load(key, 0x69a437f6);
        DAT_00b49bb0_006E5B10->Load(key, 0xa10c772);
        DAT_00b49bb4_006E5B10->Load(key, 0xa10c773);
        DAT_00b49bb8_006E5B10->Load(key, 0xa10c774);
        DAT_00b49bbc_006E5B10->Load(key, 0xa10c775);
        DAT_00b49bc0_006E5B10->Load(key, 0x8c19c3e9);
        cA.Load(key, 0x911e2e8);
        cB.Load(key, 0x911e2e9);
        obj->Release();
    }
}
// submitted: wave17-a; model claude-opus-5-5
// improves: 006E5B10
// submitted: noratheexplora
