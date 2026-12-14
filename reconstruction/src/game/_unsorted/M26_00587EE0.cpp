typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int *  FUN_00586bb0(int *arg1, int arg2, int *arg3);
int *  FUN_00586bf0(int *arg1, int *arg2, int *arg3);
int *  FUN_00586c30(int *arg1, int arg2, int *arg3);
int *  FUN_00586c70(int *arg1, int *arg2, int *arg3);
int *  FUN_00586cb0(int *arg1, int arg2, int *arg3);
int *  FUN_00586cf0(int arg1, int *arg2, int *arg3);
int *  FUN_00586d50(int *arg1, int arg2, int *arg3);
int *  FUN_00586dc0(int *arg1, int arg2, int *arg3);
int *  FUN_00586e30(int arg1, int *arg2, int *arg3);
int *  FUN_00586e90(int arg1, int *arg2, int *arg3);
int FUN_00586ef0(...);
int FUN_00587010(...);
void  FUN_00587140(int *arg1, int *arg2);
int FUN_00587170(...);
void __fastcall FUN_00587230(int arg1, int _edx, int *arg2);
void __fastcall FUN_005877d0(int *arg1);
void __fastcall FUN_00587810(int *arg1);
void __fastcall FUN_00587850(int *arg1);
undefined4 * __fastcall FUN_00587890(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00587920(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 *  FUN_00587960(undefined4 *arg1, int arg2, undefined4 *arg3);
int  FUN_005879c0(int arg1, int arg2, int arg3);
int FUN_00587a00(...);
int FUN_00587ba0(...);
int FUN_00587d40(...);
void  FUN_00587ee0(int arg1, int arg2);
void __fastcall FUN_00587f20(int arg1);
undefined4 * __fastcall FUN_00587f30(undefined4 *arg1);
undefined4 * __fastcall FUN_00588080(undefined4 *arg1, int _edx, undefined4 *arg2);
int FUN_005880c0(...);
int FUN_00588190(...);
int FUN_00588260(...);
void  FUN_00588360(int arg1, int arg2, undefined4 arg3);
undefined4 *  FUN_005883c0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_00588420(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
int  FUN_00588480(int arg1, int arg2, int arg3);
void  FUN_005884d0(int arg1, int arg2, int arg3);
undefined4 *  FUN_00588560(undefined4 *arg1, int arg2, undefined4 *arg3);
int  FUN_005885d0(int arg1, int arg2, int arg3);
int  FUN_00588630(int arg1, int arg2, int arg3);
int FUN_00464430(...);
int FUN_00464760(...);
int FUN_004b0390(...);
int FUN_0050bcb0(...);
int FUN_0050c540(...);
int FUN_0051c950(...);
int FUN_0051c9b0(...);
int FUN_005833f0(...);
int FUN_00586b00(...);
int FUN_00586b70(...);
int FUN_005af940(...);
int FUN_005b1c80(...);
int FUN_00676cc0(...);
int FUN_0079fa90(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
extern undefined DAT_00a829b0;
extern undefined PTR_FUN_00a82a20;

int *  FUN_00586bb0(int *arg1, int arg2, int *arg3);
int *  FUN_00586bf0(int *arg1, int *arg2, int *arg3);
int *  FUN_00586c30(int *arg1, int arg2, int *arg3);
int *  FUN_00586c70(int *arg1, int *arg2, int *arg3);
int *  FUN_00586cb0(int *arg1, int arg2, int *arg3);
int *  FUN_00586cf0(int arg1, int *arg2, int *arg3);
int *  FUN_00586d50(int *arg1, int arg2, int *arg3);
int *  FUN_00586dc0(int *arg1, int arg2, int *arg3);
int *  FUN_00586e30(int arg1, int *arg2, int *arg3);
int *  FUN_00586e90(int arg1, int *arg2, int *arg3);
void  FUN_00587140(int *arg1, int *arg2);
void __fastcall FUN_00587230(int arg1, int _edx, int *arg2);
void __fastcall FUN_005877d0(int *arg1);
void __fastcall FUN_00587810(int *arg1);
void __fastcall FUN_00587850(int *arg1);
undefined4 * __fastcall FUN_00587890(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00587920(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 *  FUN_00587960(undefined4 *arg1, int arg2, undefined4 *arg3);
int  FUN_005879c0(int arg1, int arg2, int arg3);
undefined4 * __fastcall FUN_00587f30(undefined4 *arg1);
undefined4 * __fastcall FUN_00588080(undefined4 *arg1, int _edx, undefined4 *arg2);
void  FUN_00588360(int arg1, int arg2, undefined4 arg3);
undefined4 *  FUN_005883c0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_00588420(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
int  FUN_00588480(int arg1, int arg2, int arg3);
void  FUN_005884d0(int arg1, int arg2, int arg3);
undefined4 *  FUN_00588560(undefined4 *arg1, int arg2, undefined4 *arg3);
int  FUN_005885d0(int arg1, int arg2, int arg3);
int  FUN_00588630(int arg1, int arg2, int arg3);

#pragma code_seg(".text$00587EE0")
void  FUN_00587ee0(int arg1, int arg2)
{
  for (; arg1 != arg2; arg1 = arg1 + 0x28) {
    if (*(int *)(arg1 + 0x14) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 0x14));
    }
    if (*(int *)(arg1 + 8) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 8));
    }
  }
  return;
}

#pragma code_seg(".text$00587F20")
void __fastcall FUN_00587f20(int arg1)
{
  if (*(int *)(arg1 + 4) != 0) {
    FUN_0090cf63(*(int *)(arg1 + 4));
  }
  return;
}
#pragma code_seg()
