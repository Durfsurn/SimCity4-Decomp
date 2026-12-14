struct G14Og_005245a0 { char pad_u1[0xc]; G14Og_005245a0* parent; char pad_u2[0x54]; int v[3];
 int Get(); };
#pragma code_seg(".text$005245A0")
int G14Og_005245a0::Get() { int r = v[1]; if (r) return r; return parent ? parent->Get() : 0; }
#pragma code_seg()
