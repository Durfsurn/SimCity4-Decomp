void __fastcall FUN_006c6e90(void *p);
void __fastcall FUN_0056d670(void *p);
void __fastcall FUN_005743d0(void *p);
void __fastcall FUN_00512780(void *p);
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$00574970")
void __fastcall FUN_00574970(int arg1)
{
  FUN_006c6e90((void *)(arg1 + 0xac8));
  int *a = (int *)(arg1 + 0xab4);
  FUN_0056d670(a);
  if (a[1] != 0) FUN_0090cf63((void *)a[1]);
  int *b = (int *)(arg1 + 0xaa0);
  FUN_0056d670(b);
  if (b[1] != 0) FUN_0090cf63((void *)b[1]);
  int *c = (int *)(arg1 + 0xa8c);
  FUN_005743d0(c);
  if (c[1] != 0) FUN_0090cf63((void *)c[1]);
  FUN_00512780((void *)arg1);
}
