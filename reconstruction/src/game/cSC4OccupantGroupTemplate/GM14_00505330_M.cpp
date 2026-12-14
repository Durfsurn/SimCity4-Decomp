struct G14Og_00505330 { char pad_u1[0xc]; G14Og_00505330* parent; char pad_u2[0x54]; int v[3];
 int Get(); };
#pragma code_seg(".text$00505330")
int G14Og_00505330::Get() { int r = v[2]; if (r) return r; return parent ? parent->Get() : 0; }
#pragma code_seg()
