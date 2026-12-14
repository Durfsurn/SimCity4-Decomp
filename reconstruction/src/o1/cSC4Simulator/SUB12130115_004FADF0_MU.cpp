// flags: o1
#define FWD(VA, OFF, NSLOT) \
    struct I__004FADF0##VA { virtual void s(); }; \
    struct P__004FADF0##VA { virtual void p0_004FADF0(); char pad[OFF - 4]; }; \
    struct A__004FADF0##VA : P__004FADF0##VA, I__004FADF0##VA { void F(); };
struct I12_004FADF0 { virtual void s0_004FADF0(); virtual void s1(); virtual void s2(); virtual void s3_004FADF0(); virtual void s4_004FADF0(); virtual void s5_004FADF0();
             virtual void s6_004FADF0(); virtual void s7_004FADF0(); virtual void s8_004FADF0(); virtual void s9_004FADF0(); virtual void s10_004FADF0(); virtual void s11_004FADF0();
             virtual void Go12_004FADF0(); };
struct I10_004FADF0 { virtual void s0_004FADF0(); virtual void s1(); virtual void s2(); virtual void s3_004FADF0(); virtual void s4_004FADF0(); virtual void s5_004FADF0();
             virtual void s6_004FADF0(); virtual void s7_004FADF0(); virtual void s8_004FADF0(); virtual void s9_004FADF0(); virtual void Go10_004FADF0(); };
struct I26_004FADF0 { virtual void s0_004FADF0(); virtual void s1(); virtual void s2(); virtual void s3_004FADF0(); virtual void s4_004FADF0(); virtual void s5_004FADF0();
             virtual void s6_004FADF0(); virtual void s7_004FADF0(); virtual void s8_004FADF0(); virtual void s9_004FADF0(); virtual void s10_004FADF0(); virtual void s11_004FADF0();
             virtual void s12_004FADF0(); virtual void s13_004FADF0(); virtual void s14_004FADF0(); virtual void s15_004FADF0(); virtual void s16_004FADF0(); virtual void s17_004FADF0();
             virtual void s18_004FADF0(); virtual void s19_004FADF0(); virtual void s20_004FADF0(); virtual void s21_004FADF0(); virtual void s22_004FADF0(); virtual void s23_004FADF0();
             virtual void s24_004FADF0(); virtual void s25_004FADF0(); virtual void Go26_004FADF0(); };
struct P18C_004FADF0 { virtual void p0_004FADF0(); char pad_0xad[0x188]; };
struct PF0_004FADF0 { virtual void p0_004FADF0(); char pad_0xad[0xEC]; };
struct A_004FADF0_004FADF0 : P18C_004FADF0, I12_004FADF0 { void F(); };
struct A_005059A0_004FADF0 : P18C_004FADF0, I10_004FADF0 { void F(); };
struct A_00703D40_004FADF0 : PF0_004FADF0, I26_004FADF0 { void F(); };
#pragma code_seg(".text$004FADF0")
void A_004FADF0_004FADF0::F() { Go12_004FADF0(); }
#pragma code_seg(".text$005059A0")
void A_005059A0_004FADF0::F() { Go10_004FADF0(); }
#pragma code_seg(".text$00703D40")
void A_00703D40_004FADF0::F() { Go26_004FADF0(); }
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
