typedef unsigned int uint;
void __fastcall FUN_0043aba0(void *p);
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$0063C470")
void __fastcall FUN_0063c470(int arg1)
{
  int *a = (int *)(arg1 + 0x14);
  FUN_0043aba0(a);
  if (*a != 0) FUN_0090cf63((void *)*a);
  int *b = (int *)(arg1 + 0x10);
  FUN_0043aba0(b);
  if (*b != 0) FUN_0090cf63((void *)*b);
  int *c = (int *)(arg1 + 0xc);
  FUN_0043aba0(c);
  if (*c != 0) FUN_0090cf63((void *)*c);
}
