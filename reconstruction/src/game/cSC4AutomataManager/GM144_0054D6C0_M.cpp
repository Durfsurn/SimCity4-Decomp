struct G144S_0054D6C0 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual bool Has(unsigned id);
};
struct G144P_0054D6C0 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void vfn_0x58();
  virtual void vfn_0x5c();
  virtual void vfn_0x60();
  virtual void vfn_0x64();
  virtual void vfn_0x68();
  virtual void vfn_0x6c();
  virtual void vfn_0x70();
  virtual void vfn_0x74();
  virtual void vfn_0x78();
  virtual void vfn_0x7c();
  virtual void vfn_0x80();
  virtual void vfn_0x84();
  virtual void vfn_0x88();
  virtual void vfn_0x8c();
  virtual void vfn_0x90();
  virtual void vfn_0x94();
  virtual void vfn_0x98();
  virtual void vfn_0x9c();
  virtual void vfn_0xa0();
  virtual void vfn_0xa4();
  virtual void vfn_0xa8();
  virtual void vfn_0xac();
  virtual void vfn_0xb0();
  virtual void vfn_0xb4();
  virtual void vfn_0xb8();
  virtual void vfn_0xbc();
  virtual void vfn_0xc0();
  virtual void vfn_0xc4();
  virtual void vfn_0xc8();
  virtual void vfn_0xcc();
  virtual void vfn_0xd0();
  virtual void vfn_0xd4();
  virtual void vfn_0xd8();
  virtual void vfn_0xdc();
  virtual void vfn_0xe0();
  virtual void vfn_0xe4();
  virtual void vfn_0xe8();
  virtual void vfn_0xec();
  virtual void vfn_0xf0();
  virtual void vfn_0xf4();
  virtual void vfn_0xf8();
  virtual void vfn_0xfc();
  virtual void vfn_0x100();
  virtual void vfn_0x104();
  virtual void vfn_0x108();
  virtual void vfn_0x10c();
  virtual void vfn_0x110();
  virtual void vfn_0x114();
  virtual void vfn_0x118();
  virtual void vfn_0x11c();
  virtual void vfn_0x120();
  virtual void vfn_0x124();
  virtual void vfn_0x128();
  virtual void vfn_0x12c();
  virtual void vfn_0x130();
  virtual void vfn_0x134();
  virtual void vfn_0x138();
  virtual void vfn_0x13c();
  virtual void vfn_0x140();
  virtual void vfn_0x144();
  virtual void vfn_0x148();
  virtual void vfn_0x14c();
  virtual void vfn_0x150();
  virtual void vfn_0x154();
  virtual void vfn_0x158();
  virtual void vfn_0x15c();
  virtual void vfn_0x160();
  virtual void vfn_0x164();
  virtual void vfn_0x168();
  virtual void vfn_0x16c();
  virtual void vfn_0x170();
  virtual void vfn_0x174();
  virtual void vfn_0x178();
  virtual void vfn_0x17c();
  virtual void vfn_0x180();
  virtual void vfn_0x184();
  virtual void vfn_0x188();
  virtual void vfn_0x18c();
  virtual void vfn_0x190();
  virtual void vfn_0x194();
  virtual void vfn_0x198();
  virtual void vfn_0x19c();
  virtual void vfn_0x1a0();
  virtual void vfn_0x1a4();
  virtual void vfn_0x1a8();
  virtual void vfn_0x1ac();
  virtual void vfn_0x1b0();
  virtual void vfn_0x1b4();
  virtual void vfn_0x1b8();
  virtual void vfn_0x1bc();
  virtual void vfn_0x1c0();
  virtual void vfn_0x1c4();
  virtual void vfn_0x1c8();
  virtual void vfn_0x1cc();
  virtual void vfn_0x1d0();
  virtual void vfn_0x1d4();
  virtual void vfn_0x1d8();
  virtual void vfn_0x1dc();
  virtual void vfn_0x1e0();
  virtual void vfn_0x1e4();
  virtual void vfn_0x1e8();
  virtual void vfn_0x1ec();
  virtual void vfn_0x1f0();
  virtual void vfn_0x1f4();
  virtual void vfn_0x1f8();
  virtual void vfn_0x1fc();
  virtual void vfn_0x200();
  virtual void vfn_0x204();
  virtual void vfn_0x208();
  virtual void vfn_0x20c();
  virtual void vfn_0x210();
  virtual void vfn_0x214();
  virtual void vfn_0x218();
  virtual void vfn_0x21c();
  virtual void vfn_0x220();
  virtual void vfn_0x224();
  virtual void vfn_0x228();
  virtual void vfn_0x22c();
  virtual void vfn_0x230();
  virtual bool Q();
    G144S_0054D6C0 sec;
};
struct G144_0054D6C0 {
    char pad_u1[0xa8c]; int dflt;
    int F(G144P_0054D6C0 *p);
};
#pragma code_seg(".text$0054D6C0")
int G144_0054D6C0::F(G144P_0054D6C0 *p)
{
    if (p->Q()) {
        G144S_0054D6C0 *s = &p->sec;
        if (!s->Has(0x422f)) {
            if (!s->Has(0x422e)) {
                if (!s->Has(0x422d)) {
                    if (!s->Has(0x422c)) {
                        if (!s->Has(0x4208)) {
                            if (!s->Has(0x4217)) return 3;
                        }
                        return 4;
                    }
                }
                return 6;
            }
        }
        return 7;
    }
    return dflt;
}
#pragma code_seg()
