typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();
#define true 1
#define false 0
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
int __fastcall FUN_00734df0(undefined4 *param_1);
uint  FUN_00734e10();
void __fastcall FUN_00734fb0(undefined4 *param_1);
int __fastcall FUN_00734fc0(undefined4 *param_1);
undefined4 __fastcall FUN_00734fe0(undefined4 param_1);
void __fastcall FUN_007350f0(undefined4 *param_1);
int __fastcall FUN_00735100(undefined4 *param_1);
bool __fastcall FUN_00735120(undefined4 param_1);
void __fastcall FUN_00735250(undefined4 *param_1);
undefined4 __fastcall FUN_00735260(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4  FUN_007352d0(float *param_1, float *param_2);
void __fastcall FUN_0073576a(undefined4 param_1, undefined4 param_2);
void __fastcall FUN_007357fe(undefined4 param_1, undefined4 param_2);
undefined4 * __fastcall FUN_00735820(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_007359f0(undefined4 *param_1, int _edx, undefined4 *param_2);
int  FUN_00735cb0(int param_1, int param_2, int param_3);
undefined4 __fastcall FUN_00736150(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_007361b0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 *  FUN_00736250(undefined4 *param_1, undefined4 *param_2);
void  FUN_00736440(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_00737870(int param_1, int _edx, undefined4 param_2, int param_3, int *param_4);
undefined4 * __fastcall FUN_00737db0(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00737f00(int *param_1, int _edx, uint param_2, float param_3);
void __fastcall FUN_00738230(int param_1, int _edx, undefined4 param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x007383ad) */ void __fastcall FUN_00738390(int param_1, int _edx, int *param_2);
void __fastcall FUN_007385c0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void  FUN_007387d0(int param_1, int param_2, undefined4 param_3);
int  FUN_00738800(int param_1, int param_2, int param_3);
undefined4 *  FUN_00738840(undefined4 *param_1, int param_2, undefined4 *param_3);
int  FUN_00738880(int param_1, int param_2, int param_3);
void __fastcall FUN_007388c0(int *param_1, int _edx, uint param_2);
void __fastcall FUN_00738a10(int param_1, int _edx, int param_2);
undefined4 *  FUN_00739450(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_007394b0(int param_1, float *param_2, char param_3);
int __fastcall FUN_00739ec0(int *param_1, int _edx, undefined4 *param_2);
int __fastcall FUN_00739fc0(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0073a070(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
uint FUN_004664a0();
uint FUN_0048ed90();
uint FUN_005e5620();
uint FUN_005f9390();
uint FUN_00735380();
uint FUN_00735720();
uint FUN_00736210();
uint FUN_00736280();
uint FUN_007362e0();
uint FUN_00736320();
uint FUN_00736350();
uint FUN_007363d0();
uint FUN_00737d40();
uint FUN_00737e10();
uint FUN_007382e0();
uint FUN_007386a0();
uint FUN_007393b0();
uint FUN_00752820();
uint FUN_007541c0();
uint FUN_00755560();
uint FUN_007d2f50();
uint FUN_007d3030();
uint FUN_007d30b0();
uint FUN_007d3e90();
uint FUN_007d4070();
uint FUN_007d41e0();
uint FUN_007d4280();
uint FUN_007d4340();
uint FUN_007d4480();
uint FUN_007d4530();
uint FUN_008090e0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913c46();
uint FUN_009457c6();
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cc0;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4b3c8;
extern undefined PTR_FUN_00ab3884;
extern undefined PTR_FUN_00ab3894;
extern undefined PTR_FUN_00ab38a4;
extern undefined _DAT_00b0d4d0;
extern undefined _DAT_00b0d4d4;
extern undefined _DAT_00b0d4d8;

#pragma code_seg(".text$00734DF0")
int __fastcall FUN_00734df0(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[1]) {
    iVar1 = param_1[1] - 1;
    param_1[1] = iVar1;
    return iVar1;
  }
  *param_1 = &PTR_FUN_00ab3884;
  FUN_005e5620(param_1);
  return 0;
}



/* mac: cSTEEdgeReconcileInformMismatch::DoDialog (mac 004d512a, const) */






#pragma code_seg(".text$00734FC0")
int __fastcall FUN_00734fc0(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[1]) {
    iVar1 = param_1[1] - 1;
    param_1[1] = iVar1;
    return iVar1;
  }
  *param_1 = &PTR_FUN_00ab3894;
  FUN_005e5620(param_1);
  return 0;
}



/* mac: cSTEEdgeReconcileInformNoMismatch::DoDialog (mac 004d5330, const) */






#pragma code_seg(".text$00735100")
int __fastcall FUN_00735100(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[1]) {
    iVar1 = param_1[1] - 1;
    param_1[1] = iVar1;
    return iVar1;
  }
  *param_1 = &PTR_FUN_00ab38a4;
  FUN_005e5620(param_1);
  return 0;
}



/* mac: cSTEEdgeReconcileInformDamage::DoDialog (mac 004d4f3a, const) */



/* mac: cSTEEdgeReconcileInformMismatch::cSTEEdgeReconcileInformMismatch (mac 004d4c9a, calls) */



/* mac: cSTEOverlayManager::QueryInterface (mac 004d750c, const) */



/* mac: cS3DVector2::operator!= (mac 00810128, fp) */


















/* mac: cSTEOverlayManager::AddDecal (mac 004da5c8, vtable) */



/* mac: cSTEOverlayManager::AddDecal (mac 004da590, vtable) */















/* mac: cSTEOverlayManager::SetOverlayAlpha (mac 004d5b68, vtable) */



/* mac: cSTEOverlayManager::SDSAdd (mac 004d64c8, calls) */





















/* mac: cSTEOverlayManager::RemoveOverlay (mac 004d5a64, vtable) */



/* mac: cSTEOverlayManager::AddOverlay (mac 004d6682, fp) */

















