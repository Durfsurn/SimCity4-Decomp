struct G45X { char pad_0xad[0x118]; int *volatile a; int *b; char pad_0x120[0x124 - 0x120]; int idx; int F(); };
#pragma code_seg(".text$0070C8D0")
int G45X::F() { if (a == b) return 0; return a[idx]; }
#pragma code_seg()
