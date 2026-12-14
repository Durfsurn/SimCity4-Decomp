struct G40I { char pad_0xad[0xdc]; int *arr; char pad_u1[8]; int n; char pad_u2[4]; int idx; int M(); };
#pragma code_seg(".text$0079A5E0")
int G40I::M() { if (idx >= 0 && idx < n) return arr[idx]; return 0; }
#pragma code_seg()
