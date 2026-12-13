struct T5E_005ED840 { virtual void s0_005ED840(); virtual void s1(); virtual void s2(); virtual void s3_005ED840(); virtual void s4_005ED840(); virtual void s5_005ED840(); virtual void s6_005ED840(); virtual void s7_005ED840(); virtual void s8_005ED840(); virtual void s9_005ED840(); virtual void s10_005ED840(); virtual void s11_005ED840(); virtual void s12_005ED840(); virtual void s13_005ED840(); virtual void s14_005ED840(); virtual void s15_005ED840(); virtual void s16_005ED840(); virtual void s(int, float); };
struct C5E_005ED840 { char p[0x6c]; int a6c; char p2[0x88-0x70]; float a88; char p3[0x9c-0x8c]; T5E_005ED840* t; void M(float x); };
#pragma code_seg(".text$005ED840")
void C5E_005ED840::M(float x)
{
    a88 = x;
    if (t) t->s(a6c, x);
}
#pragma code_seg()
// submitted: noratheexplora
