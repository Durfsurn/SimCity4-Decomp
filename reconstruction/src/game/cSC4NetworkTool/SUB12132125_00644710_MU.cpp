//@@block 00644710
#include <hash_map>
struct Sat_00644710 {
    void FUN_0065fb60(int, int);
    void FUN_0065fdb0(int, int);
    void FUN_0065ff60(int, int, float);
    void FUN_00660010(int, int, int, int);
};
struct Tun_00644710 { char p[0x100]; float s100; float s104; };
struct Cell_00644710 { char p[0x56]; int a58[4]; char pad_0x68[0xa8 - 0x68]; int a8[4]; };
struct Off_00644710 { int x; int y; };
struct BVec_00644710 { unsigned char* b; unsigned char* e; char pad_0xad[4]; unsigned size() const { return e - b; } unsigned char operator[](unsigned i) const { return b[i]; } };
struct HVal_00644710 {
    char pad_u1[0x4c]; Off_00644710* b4c; Off_00644710* b50; char pad_0x54[0x9c - 0x54];
    BVec_00644710 d; int a8; int ac; int b0;
    __forceinline unsigned At(int x, int y) { unsigned i = (b0 + y) * a8 + x + ac; if (i >= d.size()) return 0; return d[i]; }
};
extern std::hash_map<unsigned, HVal_00644710> DAT_00b452b0_00644710;
struct Item_00644710 { unsigned key; int x; int y; char p[0x1c]; };
struct NTool_00644710 {
    char pad_u2[0xcc]; Item_00644710* mcc; Item_00644710* md0; char pad_0xd4[0x358 - 0xd4]; Tun_00644710* m358;
    Cell_00644710* FUN_00633220_00644710(int);
    void FUN_00644710(Sat_00644710* sat);
};
__forceinline int gm959_key_00644710(const int &x, const int &y) { return (y << 16) + x; }
#pragma code_seg(".text$00644710")
void NTool_00644710::FUN_00644710(Sat_00644710* sat)
{
    HVal_00644710* v;
    Item_00644710* it = mcc;
    Item_00644710* end = md0;
    std::hash_map<unsigned, HVal_00644710>::iterator f;
    if (it != end)
    {
        do
        {
            f = DAT_00b452b0_00644710.find(it->key);
            v = (f == DAT_00b452b0_00644710.end()) ? 0 : &(*f).second;
            {
                if (v)
                {
                    FUN_00633220_00644710((it->y << 16) + it->x);
                    Off_00644710* p = v->b4c;
                    Off_00644710* pe = v->b50;
                    if (p != pe)
                    {
                        do
                        {
                            int dy = p->y;
                            unsigned t = v->At(p->x, dy);
                            Cell_00644710* c = FUN_00633220_00644710(gm959_key_00644710(it->x + p->x, it->y + dy));
                            if (c)
                            {
                                int* aa = c->a8;
                                int* q = aa;
                                {
                                    int k = 4;
                                    do
                                    {
                                        sat->FUN_0065fb60(*q, q[-0x14]);
                                        ++q;
                                    }
                                    while (--k);
                                }
                                switch (t)
                                {
                                    case 1:
                                    sat->FUN_0065fdb0(*aa, c->a8[1]);
                                    sat->FUN_0065fdb0(c->a8[2], c->a8[3]);
                                    sat->FUN_0065ff60(*aa, c->a8[3], m358->s100);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[2], m358->s100);
                                    break;
                                    case 2:
                                    sat->FUN_0065fdb0(*aa, c->a8[3]);
                                    sat->FUN_0065fdb0(c->a8[1], c->a8[2]);
                                    sat->FUN_0065ff60(*aa, c->a8[1], m358->s100);
                                    sat->FUN_0065ff60(c->a8[3], c->a8[2], m358->s100);
                                    break;
                                    case 3:
                                    sat->FUN_0065fdb0(*aa, c->a8[2]);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[3], m358->s104);
                                    break;
                                    case 4:
                                    sat->FUN_0065fdb0(c->a8[1], c->a8[3]);
                                    sat->FUN_0065ff60(*aa, c->a8[2], m358->s104);
                                    break;
                                    case 5:
                                    sat->FUN_0065fdb0(*aa, c->a8[2]);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[3], m358->s104);
                                    sat->FUN_00660010(c->a8[1], *aa, c->a8[3], 0);
                                    break;
                                    case 6:
                                    sat->FUN_0065fdb0(c->a8[1], c->a8[3]);
                                    sat->FUN_0065ff60(*aa, c->a8[2], m358->s104);
                                    sat->FUN_00660010(*aa, c->a8[1], c->a8[2], 0);
                                    break;
                                    case 7:
                                    {
                                        {
                                            int* e = &c->a8[1];
                                            unsigned k = 3;
                                            do
                                            {
                                                sat->FUN_0065fdb0(*aa, *e);
                                                ++e;
                                            }
                                            while (--k);
                                        }
                                        break;
                                    }
                                    case 8:
                                    sat->FUN_0065ff60(*aa, c->a8[1], m358->s100);
                                    sat->FUN_0065ff60(*aa, c->a8[3], m358->s100);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[2], m358->s100);
                                    sat->FUN_0065ff60(c->a8[3], c->a8[2], m358->s100);
                                    break;
                                }
                            }
                            ++p;
                        }
                        while (p != pe);
                    }
                }
            }
            ++it;
        }
        while (it != end);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00644710
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// fixes-bug: HVal_00644710 field offsets were wrong (b4c at 0x40 instead of 0x4c, a8/ac/b0 shifted by padding) and At() took a char
