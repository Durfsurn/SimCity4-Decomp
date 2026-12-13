struct G44Q { char pad[0x20]; int a; int b; };
extern bool DAT_00b50a78;
extern G44Q* DAT_00b52d9c[];
#pragma code_seg(".text$0086E390")
int __cdecl G44Sum(int i) { if (!DAT_00b50a78) return -10; G44Q* q = DAT_00b52d9c[i]; int a = q->a; return q->b + a; }
#pragma code_seg()
