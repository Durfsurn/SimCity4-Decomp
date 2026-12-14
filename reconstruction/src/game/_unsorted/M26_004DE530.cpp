typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
bool  FUN_004dc380(char *arg1, char *arg2);
void  FUN_004dc3b0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_004dc3f0(undefined4 *arg1, int arg2, undefined4 *arg3);
int __fastcall FUN_004dc430(int *arg1);
int FUN_004dc460(...);
void  FUN_004dc710(int *arg1, int *arg2, int *arg3, int *arg4);
int __fastcall FUN_004dc740(int arg1, int _edx, int arg2, int arg3);
int __fastcall FUN_004dc760(int *arg1, int _edx, char *arg2);
bool __fastcall FUN_004dc7a0(int arg1, int _edx, int *arg2);
int FUN_004dcb40(...);
int FUN_004dcc10(...);
int FUN_004dcc30(...);
int FUN_004dcc70(...);
int FUN_004dcd90(...);
int FUN_004dce50(...);
int FUN_004dcf60(...);
int FUN_004dd050(...);
int FUN_004dd3e0(...);
char * __fastcall FUN_004de0c0(undefined4 *arg1, int _edx, char *arg2);
int FUN_004de170(...);
int FUN_004de2e0(...);
undefined1  FUN_004de3c0(int arg1, char arg2);
int FUN_004de460(...);
int __fastcall FUN_004de4b0(int arg1);
int __fastcall FUN_004de4e0(int *arg1);
undefined1 __fastcall FUN_004de530(int arg1);
undefined1 __fastcall FUN_004de540(int arg1);
int __fastcall FUN_004de560(int arg1, int _edx, char arg2);
undefined4 __fastcall FUN_004de5b0(int arg1);
void __fastcall FUN_004de5d0(int arg1, int _edx, uint arg2);
void  FUN_004de600(char arg1);
undefined4 __fastcall FUN_004de630(int arg1);
undefined4 __fastcall FUN_004de690(int arg1);
void  FUN_004de6e0(int arg1);
void __fastcall FUN_004de720(int *arg1);
void __fastcall FUN_004de760(int *arg1);
int * __fastcall FUN_004de7b0(int *arg1);
int FUN_004de7f0(...);
int FUN_004de8b0(...);
int FUN_004de910(...);
int FUN_004089b0(...);
int FUN_0040d5e0(...);
int FUN_00441a60(...);
int FUN_004dc6d0(...);
int FUN_004dd140(...);
int FUN_004de330(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005fd3c0(...);
int FUN_006809e0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009133ab(...);
int FUN_00913409(...);
int FUN_00913a5c(...);
int FUN_00919e96(...);
int FUN_0091a1a6(...);
int FUN_0091a225(...);
int FUN_009d4714(...);
int FUN_009eef04(...);
int FUN_00a6ef20(...);
extern undefined DAT_00b21934;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d9c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a87934;
extern undefined PTR_FUN_00a87950;
extern undefined PTR_FUN_00a92d40;
extern undefined PTR_FUN_00a92dd8;
extern undefined PTR_FUN_00a92df0;
extern undefined PTR_FUN_00a92e00;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

bool  FUN_004dc380(char *arg1, char *arg2);
void  FUN_004dc3b0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_004dc3f0(undefined4 *arg1, int arg2, undefined4 *arg3);
int __fastcall FUN_004dc430(int *arg1);
void  FUN_004dc710(int *arg1, int *arg2, int *arg3, int *arg4);
int __fastcall FUN_004dc740(int arg1, int _edx, int arg2, int arg3);
int __fastcall FUN_004dc760(int *arg1, int _edx, char *arg2);
bool __fastcall FUN_004dc7a0(int arg1, int _edx, int *arg2);
char * __fastcall FUN_004de0c0(undefined4 *arg1, int _edx, char *arg2);
undefined1  FUN_004de3c0(int arg1, char arg2);
int __fastcall FUN_004de4b0(int arg1);
int __fastcall FUN_004de4e0(int *arg1);
undefined1 __fastcall FUN_004de540(int arg1);
int __fastcall FUN_004de560(int arg1, int _edx, char arg2);
undefined4 __fastcall FUN_004de5b0(int arg1);
void __fastcall FUN_004de5d0(int arg1, int _edx, uint arg2);
void  FUN_004de600(char arg1);
undefined4 __fastcall FUN_004de630(int arg1);
undefined4 __fastcall FUN_004de690(int arg1);
void  FUN_004de6e0(int arg1);
void __fastcall FUN_004de720(int *arg1);
void __fastcall FUN_004de760(int *arg1);

#pragma code_seg(".text$004DE530")
undefined1 __fastcall FUN_004de530(int arg1)
{
  FUN_004de330();
  *(undefined1 *)(arg1 + 0x28) = 0;
  return 1;
}

#pragma code_seg(".text$004DE7B0")
int * __fastcall FUN_004de7b0(int *arg1)
{
  undefined1 *pu1;
  
  *arg1 = 0;
  pu1 = (undefined1 *)FUN_0090cf54(0x24);
  *arg1 = (int)pu1;
  arg1[1] = 0;
  *pu1 = 0;
  *(undefined4 *)(*arg1 + 4) = 0;
  *(int *)(*arg1 + 8) = *arg1;
  *(int *)(*arg1 + 0xc) = *arg1;
  return arg1;
}
#pragma code_seg()
