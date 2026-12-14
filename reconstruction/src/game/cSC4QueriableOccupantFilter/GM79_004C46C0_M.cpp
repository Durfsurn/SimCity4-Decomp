struct Q79_004C46C0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual bool Has(unsigned id); };
struct Oc79_004C46C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual Q79_004C46C0 *Get(); };
struct Fl79_004C46C0 { bool Inner(Oc79_004C46C0 *o); bool Inc(Oc79_004C46C0 *o); };
#pragma code_seg(".text$004C46C0")
bool Fl79_004C46C0::Inc(Oc79_004C46C0 *o)
{
    if (o->Get()->Has(0xcaa9ab92)) return false;
    return Inner(o);
}
#pragma code_seg()
