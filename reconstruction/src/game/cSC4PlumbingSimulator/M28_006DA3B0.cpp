typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 * __fastcall FUN_006d90f0(int arg1, int _edx, uint *arg2);
undefined4  FUN_006da3b0();
undefined4 __fastcall FUN_006da3c0(int *arg1, int _edx, uint arg2, int *arg3);
uint __fastcall FUN_006da460(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_006da480(int arg1, int _edx, int *arg2, int *arg3, undefined4 arg4);
undefined4  FUN_006da4f0(int *arg1, undefined4 *arg2);
int __fastcall FUN_006da610(int *arg1);
undefined4  FUN_006da640(int *arg1);
int FUN_006da700(...);
int FUN_006dab60(...);
bool __fastcall FUN_006dad50(int arg1, int _edx, int arg2, int arg3);
undefined4 __fastcall FUN_006dad80(int arg1, int _edx, int arg2);
int FUN_005d99a0(...);
int FUN_005f4250(...);
int FUN_005fd450(...);
int FUN_005fd4f0(...);
int FUN_005fe4f0(...);
int FUN_006d6c30(...);
int FUN_006d8940(...);
int FUN_0090cf63(...);
int FUN_009eef04(...);
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d64;

undefined4 * __fastcall FUN_006d90f0(int arg1, int _edx, uint *arg2);
undefined4 __fastcall FUN_006da3c0(int *arg1, int _edx, uint arg2, int *arg3);
uint __fastcall FUN_006da460(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_006da480(int arg1, int _edx, int *arg2, int *arg3, undefined4 arg4);
undefined4  FUN_006da4f0(int *arg1, undefined4 *arg2);
int __fastcall FUN_006da610(int *arg1);
undefined4  FUN_006da640(int *arg1);
bool __fastcall FUN_006dad50(int arg1, int _edx, int arg2, int arg3);

#pragma code_seg(".text$006DA3B0")
undefined4  FUN_006da3b0()
{
  return 0x990c075;
}

#pragma code_seg(".text$006DAD80")
undefined4 __fastcall FUN_006dad80(int arg1, int _edx, int arg2)
{
  undefined4 *pu1;
  
  pu1 = (undefined4 *)**(undefined4 **)(arg1 + 0xbc);
  while( true ) {
    if (pu1 == *(undefined4 **)(arg1 + 0xbc)) {
      return 0;
    }
    if (pu1[0xd] == arg2) break;
    pu1 = (undefined4 *)*pu1;
  }
  return pu1[10];
}
#pragma code_seg()
