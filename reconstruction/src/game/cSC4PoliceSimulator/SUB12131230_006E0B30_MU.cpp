struct Pct_006E0B30 { float v; Pct_006E0B30() {} Pct_006E0B30(float f) : v(f) {} Pct_006E0B30(const Pct_006E0B30& o) : v(o.v) {} };
extern Pct_006E0B30 DAT_00b0d3fc_006E0B30;
struct cSC4PoliceSimulator_006E0B30 { char pad_0xad[0xd8]; int total; char pad_0xad2[4]; int used; Pct_006E0B30 GetJailedPercentage(); };
#pragma code_seg(".text$006E0B30")
Pct_006E0B30 cSC4PoliceSimulator_006E0B30::GetJailedPercentage()
{
    int a = used, b = total;
    Pct_006E0B30 t;
    const Pct_006E0B30* r;
    if (a <= b) { t.v = (float)a / b; r = &t; } else r = &DAT_00b0d3fc_006E0B30;
    return *r;
}
#pragma code_seg()
// submitted: noratheexplora
