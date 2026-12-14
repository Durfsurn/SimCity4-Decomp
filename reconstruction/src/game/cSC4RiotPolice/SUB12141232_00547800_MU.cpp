extern int DAT_00b228e0_00547800;
struct sTriple_00547800
{
    sTriple_00547800() : a(0), b(0), c(0) {}
    sTriple_00547800(sTriple_00547800 const &o) : a(o.a), b(o.b), c(o.c) {}
    unsigned a, b, c;
};
struct cRiotBase0_00547800 { virtual void vfn_0x0_00547800(); };
struct cRiotBase1_00547800 { virtual void vfn_0x0_00547800(); };
struct cRiotBase2_00547800 { virtual void vfn_0x0_00547800(); };
struct cRiotBase3_00547800 { virtual void vfn_0x0_00547800(); int data[4]; };
struct cRiotBase4_00547800 { virtual void vfn_0x0_00547800(); int data[5]; };
struct cRiotBase5_00547800 { virtual void vfn_0x0_00547800(); };
struct cIGZUnknown_547_00547800 { virtual void QueryInterface(); virtual void AddRef(); };
struct cSC4Pedestrian_547_00547800 : cRiotBase0_00547800, cRiotBase1_00547800, cRiotBase2_00547800, cRiotBase3_00547800, cRiotBase4_00547800, cRiotBase5_00547800 {
    char pad_0x3c[0x270 - 0x3c];
    cSC4Pedestrian_547_00547800(int a, sTriple_00547800 s);   // 0x00545F20
};
struct RefPtr_547_00547800 {
    cIGZUnknown_547_00547800 *p;
    RefPtr_547_00547800(cIGZUnknown_547_00547800 *r) : p(r) { if (p) p->AddRef(); }
};
struct cSC4RiotPolice_00547800 : cSC4Pedestrian_547_00547800 {
    RefPtr_547_00547800 target;
    int value_0x274_00547800;
    bool flag_0x278_00547800, flag_0x279_00547800, flag_0x27a_00547800;
    cSC4RiotPolice_00547800(cIGZUnknown_547_00547800 *r);
    void vfn_0x0_00547800();
};
#pragma code_seg(".text$00547800")
cSC4RiotPolice_00547800::cSC4RiotPolice_00547800(cIGZUnknown_547_00547800 *r)
    : cSC4Pedestrian_547_00547800(0, sTriple_00547800()), target(r), value_0x274_00547800(DAT_00b228e0_00547800),
      flag_0x278_00547800(true), flag_0x279_00547800(false), flag_0x27a_00547800(false)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
