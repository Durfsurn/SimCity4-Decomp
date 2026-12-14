struct G185_004FC8E0 { char pad_0xad[0xc]; G185_004FC8E0* parent; char pad_0xad2[0x50]; int f60; int Get(); int Self_004FC8E0(); };
#pragma code_seg(".text$004FC8E0")
int G185_004FC8E0::Get() { if (f60) return f60; if (parent) return parent->Self_004FC8E0(); return 0; }
#pragma code_seg()
