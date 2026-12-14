struct G39P { char pad_0xad[0xdc]; int *arr; char pad_u1[0x08]; int n; char pad_u2[0x08]; int idx; int F(); };
#pragma code_seg(".text$0079A600")
int G39P::F() { if (idx >= 0 && idx < n) return arr[idx]; return 0; }
#pragma code_seg()
