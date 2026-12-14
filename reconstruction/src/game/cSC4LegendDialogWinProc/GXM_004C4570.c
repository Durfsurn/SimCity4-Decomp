typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
undefined4  FUN_004c3f90(undefined4 param_1, undefined4 param_2, char param_3, undefined4 param_4);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ short  FUN_004c4160(int *param_1);
void  FUN_004c4210(int *param_1);
undefined4  FUN_004c4370(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4);
undefined4 __fastcall FUN_004c44e0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_004c4570(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_004c4590(undefined4 *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4  FUN_004c4750(int *param_1);
undefined4  FUN_004c47f0(int *param_1);
undefined4  FUN_004c4890(int *param_1);
undefined4  FUN_004c4930(int *param_1);
undefined4  FUN_004c4a30(int *param_1);
undefined4 __fastcall FUN_004c4c90(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5);
undefined4 __fastcall FUN_004c4d10(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 *param_4);
undefined4 __fastcall FUN_004c4dc0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 *param_4);
void  FUN_004c4e70();
void  FUN_004c4ee0();
void  FUN_004c4f40(int *param_1);
void  FUN_004c5040(int *param_1);
undefined4  FUN_004c5180(undefined4 param_1, undefined4 param_2, char param_3, undefined4 param_4);
undefined4  FUN_004c51c0(undefined4 param_1, undefined4 param_2, char param_3, undefined4 param_4);
undefined4 __fastcall FUN_004c5200(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
uint  FUN_004c5310(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_004c5350(undefined4 param_1, undefined4 param_2, char param_3, undefined4 param_4);
undefined4  FUN_004c53a0(int *param_1);
float10  FUN_004c5490(int *param_1);
undefined4  FUN_004c55a0(undefined4 param_1, char param_2, undefined4 param_3, undefined4 param_4);
undefined4 * __fastcall FUN_004c5620(undefined4 *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004c57a0(int param_1);
void __fastcall FUN_004c5ba0(int param_1, int _edx, int *param_2, int *param_3);
undefined4  FUN_004c5c90(int *param_1);
undefined4 * __fastcall FUN_004c68e0(undefined4 *param_1, int _edx, byte param_2);
undefined1 *  FUN_004c69a0(undefined1 *param_1, undefined4 param_2);
void  FUN_004c6a60(int param_1);
void __fastcall FUN_004c6af0(int param_1);
undefined4  FUN_004c6b10(int *param_1, undefined4 param_2);
uint FUN_00408480();
uint FUN_004c3750();
uint FUN_004c3b10();
uint FUN_004c3ca0();
uint FUN_004c3d70();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005ea080();
uint FUN_005f4250();
uint FUN_005f9480();
uint FUN_005fb1d0();
uint FUN_005fb320();
uint FUN_005fd480();
uint FUN_006ce7a0();
uint FUN_00799dd0();
uint FUN_008d8bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913c46();
uint FUN_00932c23();
uint FUN_009457c6();
uint FUN_009afe69();
uint FUN_009afebc();
uint FUN_009d7e63();
uint FUN_009eef04();
extern undefined DAT_00b21858;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a90980;
extern undefined PTR_FUN_00a90a00;
extern undefined PTR_FUN_00a90a18;
extern undefined PTR_FUN_00a90a34;
extern undefined PTR_FUN_00a90a4c;
extern undefined PTR_FUN_00a90a78;
extern undefined PTR_FUN_00a90a88;
extern undefined PTR_FUN_00a90b48;
extern undefined PTR_FUN_00a90b58;
extern undefined PTR_FUN_00a90b6c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a83524;







/* mac: cSC4ViewInputControlQuery::GetLandValue (mac 002081b8, calls) */






/* mac: cSC4TutorialUIWinProc::handleButtons (mac 00086e60, vtable) */



/* mac: cSC4LegendDialogWinProc::~cSC4LegendDialogWinProc (mac 00206cc6, vtable) */
#pragma code_seg(".text$004C4570")
undefined4 * __fastcall FUN_004c4570(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a90980;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4ViewInputControlQuery::cSC4ViewInputControlQuery (mac 00218546, fp) */






/* mac: cSC4ViewInputControlQuery::GetSubjectiveCrimeLevel (mac 00206dda, calls) */



/* mac: cSC4ViewInputControlQuery::GetSubjectiveTrafficLevel (mac 0020918a, calls) */



/* mac: cSC4ViewInputControlQuery::GetSubjectiveTripLength (mac 00209294, calls) */






/* mac: cSC4ViewInputControlQuery::PickQueriableOccupant (mac 0020ac16, fp) */



/* mac: cSC4ViewInputControlQuery::PickAutomaton (mac 0020acb4, fp) */



/* mac: cSC4ViewInputControlQuery::PickStoplightProp (mac 00207090, calls) */



/* mac: cSC4ViewInputControlQuery::MouseTipCallback (mac 0020f342, fp) */



/* mac: cSC4ViewInputControlQuery::CoverageRingCallback (mac 00207170, fp) */



/* mac: cSC4ViewInputControlQuery::PlayOccupantQuerySound (mac 00217008, const) */



/* mac: cSC4ViewInputControlQuery::DrawPerformanceMeter (mac 0020c23c, fp) */





















/* mac: cSC4ViewInputControlQuery::GetMayorRatingPercent (mac 0020ae60, calls) */



/* mac: cSC4ViewInputControlQuery::SetOrGetOccupantIsHistorical (mac 0020a4c2, fp) */



/* mac: cRZAutoRefCount<cSC4QueryDialogWinProc>::operator= (mac 006cd97e, fp) */



/* mac: cSC4ViewInputControlQuery::Init (mac 00218642, const) */






/* mac: cSC4ViewInputControlQuery::GetSubjectiveHospitalGrade (mac 00208c0a, calls) */









/* mac: WriteConnectionInfo (mac 0020a5f2, string) */



#pragma code_seg(".text$004C6AF0")
void __fastcall FUN_004c6af0(int param_1)
{
  *(undefined ***)(param_1 + 4) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 8));
  }
  return;
}





