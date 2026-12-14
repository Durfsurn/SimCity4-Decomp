struct G184K_005BEA10 { virtual void d0(); virtual void d1(); virtual bool Test(); virtual void d3(); virtual void Apply(int a); };
struct G184E_005BEA10 { char pad_0xad[0x38]; G184K_005BEA10 *k; char pad_0x3c[0x44 - 0x3c]; };
struct G184T_005BEA10 { char pad_0xad[0x110]; G184E_005BEA10 *b; G184E_005BEA10 *e; void F(int a); };
#pragma code_seg(".text$005BEA10")
void G184T_005BEA10::F(int a)
{
    for (G184E_005BEA10 *p = b; p != e; ++p)
        if (p->k->Test()) p->k->Apply(a);
}
#pragma code_seg()
