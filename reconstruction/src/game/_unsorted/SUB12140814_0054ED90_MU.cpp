//@@block 0054ED90
struct Rect4ED90_0054ED90 { int x0, z0, x1, z1; };
struct V3_4ED90_0054ED90 { float x, y, z; };
extern float g_zero_4ED90_0054ED90;
__forceinline int FloorF_4ED90_0054ED90(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    if (f == (float)(i + 1))
        i = i + 1;
    return i;
}
struct cISC4Area_4ED90_0054ED90 {
    virtual void s0_0054ED90(); virtual void s1(); virtual void s2(); virtual void s3_0054ED90(); virtual void s4_0054ED90();
    virtual void s5_0054ED90(); virtual void s6_0054ED90(); virtual void s7_0054ED90(); virtual void s8_0054ED90(); virtual void s9_0054ED90();
    virtual void s10_0054ED90();
    virtual void GetRect(Rect4ED90_0054ED90 *r);   // +0x2c
};
struct cISC4NetOcc_4ED90_0054ED90 {
    virtual void s0_0054ED90(); virtual void s1(); virtual void s2(); virtual void s3_0054ED90(); virtual void s4_0054ED90();
    virtual void s5_0054ED90(); virtual void s6_0054ED90(); virtual void s7_0054ED90(); virtual void s8_0054ED90(); virtual void s9_0054ED90();
    virtual void s10_0054ED90(); virtual void s11_0054ED90(); virtual void s12_0054ED90(); virtual void s13_0054ED90(); virtual void s14_0054ED90();
    virtual void s15_0054ED90(); virtual void s16_0054ED90(); virtual void s17_0054ED90(); virtual void s18_0054ED90(); virtual void s19_0054ED90();
    virtual void s20_0054ED90(); virtual void s21_0054ED90(); virtual void s22_0054ED90(); virtual void s23_0054ED90(); virtual void s24_0054ED90();
    virtual void s25_0054ED90(); virtual void s26_0054ED90(); virtual void s27_0054ED90(); virtual void s28_0054ED90(); virtual void s29_0054ED90();
    virtual void s30_0054ED90(); virtual void s31_0054ED90(); virtual void s32_0054ED90(); virtual void s33_0054ED90(); virtual void s34_0054ED90();
    virtual void s35_0054ED90(); virtual void s36_0054ED90(); virtual void s37_0054ED90(); virtual void s38_0054ED90(); virtual void s39_0054ED90();
    virtual void s40_0054ED90(); virtual void s41_0054ED90(); virtual void s42_0054ED90(); virtual void s43_0054ED90(); virtual void s44_0054ED90();
    virtual void s45_0054ED90(); virtual void s46_0054ED90(); virtual void s47_0054ED90();
    virtual cISC4Area_4ED90_0054ED90 *GetArea();   // +0xc0
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32
struct cSC4Automaton_4ED90_0054ED90 {
    V4 V2 V1
    virtual void GetPosition(V3_4ED90_0054ED90 *p);   // +0x1c (slot 7)
    V16 V4 V2 V1
    virtual bool HasFlag(unsigned f);        // +0x7c (slot 31)
    V64 V32 V4
    virtual void Stop(int a, int b, int c, int d);   // +0x210 (slot 132)
    V2
    virtual void Remove();                   // +0x21c (slot 135)
    char pad_0x4[0x1ec - 4];
    cISC4NetOcc_4ED90_0054ED90 *occ;                  // +0x1ec
};
struct ListNode_4ED90_0054ED90 { ListNode_4ED90_0054ED90 *next; ListNode_4ED90_0054ED90 *prev; cSC4Automaton_4ED90_0054ED90 *a; };
struct A1_4ED90_0054ED90 { bool f(cISC4NetOcc_4ED90_0054ED90 *o); };
struct cSC4TrafficAutomataManager_4ED90_0054ED90 : A1_4ED90_0054ED90 {
    char pad_0xad[0x44];
    ListNode_4ED90_0054ED90 *list;
    bool HandleRemoveNetworkOccupant(cISC4NetOcc_4ED90_0054ED90 *occ);
};
#pragma code_seg(".text$0054ED90")
bool cSC4TrafficAutomataManager_4ED90_0054ED90::HandleRemoveNetworkOccupant(cISC4NetOcc_4ED90_0054ED90 *occ)
{
    bool r = f(occ);
    Rect4ED90_0054ED90 rc;
    if (occ)
        occ->GetArea()->GetRect(&rc);
    for (ListNode_4ED90_0054ED90 *n = list->next; n != list; )
    {
        cSC4Automaton_4ED90_0054ED90 *a = n->a;
        n = n->next;
        if (a->occ == occ)
        {
            a->Stop(0, 0, 0, 0);
            a->Remove();
        }
        else if (a->HasFlag(0x2000) && !a->HasFlag(0x20000))
        {
            V3_4ED90_0054ED90 p;
            p.x = g_zero_4ED90_0054ED90;
            p.y = g_zero_4ED90_0054ED90;
            p.z = g_zero_4ED90_0054ED90;
            a->GetPosition(&p);
            int x = FloorF_4ED90_0054ED90(p.x * 0.0625f);
            int z = FloorF_4ED90_0054ED90(p.z * 0.0625f);
            if (x >= rc.x0 && z >= rc.z0 && x <= rc.x1 && z <= rc.z1)
                a->Remove();
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
