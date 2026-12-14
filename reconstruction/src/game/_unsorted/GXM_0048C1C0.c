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
undefined4 __fastcall FUN_0048c060(int *param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_0048c100(int param_1);
undefined4 __fastcall FUN_0048c180(int param_1);
int __fastcall FUN_0048c1c0(undefined4 *param_1);
undefined4 * __fastcall FUN_0048c1e0(undefined4 *param_1);
void __fastcall FUN_0048c220(undefined4 *param_1);
undefined4 * __fastcall FUN_0048c290(undefined4 *param_1, int _edx, int param_2);
int __fastcall FUN_0048c420(int param_1, int _edx, int *param_2);
bool  FUN_0048c510();
undefined1 __fastcall FUN_0048c6d0(int param_1);
undefined4 __fastcall FUN_0048c940(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_0048ca10(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0048cc90(int param_1);
/* WARNING: Removing unreachable block (ram,0x0048cdb6) */ void __fastcall FUN_0048cd60(int param_1);
void __fastcall FUN_0048cde0(undefined4 *param_1);
void __fastcall FUN_0048cf10(int param_1);
void  FUN_0048d630(int *param_1, undefined4 param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x0048db81) */ void __fastcall FUN_0048dae0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
bool __fastcall FUN_0048dcd0(int param_1, int _edx, float *param_2);
/* WARNING: Removing unreachable block (ram,0x0048e200) */ void __fastcall FUN_0048e170(int param_1);
undefined4 * __fastcall FUN_0048e2b0(undefined4 *param_1);
undefined4 __fastcall FUN_0048e900(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0048ea70(int *param_1, int _edx, uint param_2, int *param_3);
void __fastcall FUN_0048eae0(int param_1);
undefined4 * __fastcall FUN_0048ef20(undefined4 *param_1, int _edx, int *param_2, undefined1 param_3);
uint __fastcall FUN_0048f090(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0048f200(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x0048f347) */ /* WARNING: Removing unreachable block (ram,0x0048f34f) */ undefined4 __fastcall FUN_0048f290(int param_1, int _edx, int *param_2, uint param_3, int param_4);
undefined1  FUN_0048f380();
bool  FUN_0048f4d0(int *param_1, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0048f660(int param_1);
undefined1 * __fastcall FUN_0048f920(int param_1, int _edx, int *param_2, int param_3, int param_4, char param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0048fa40(int param_1, int _edx, float param_2, char param_3, undefined4 param_4, float *param_5, float *param_6, char *param_7);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ int  FUN_0048ff50(undefined4 param_1, undefined4 *param_2, undefined4 param_3);
int * __fastcall FUN_004902e0(int param_1, int _edx, int *param_2, int *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8);
void  FUN_004906b0();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_0043fe10();
uint FUN_00440850();
uint FUN_00448250();
uint FUN_00464130();
uint FUN_004664a0();
uint FUN_00466660();
uint FUN_0048c300();
uint FUN_0048ca40();
uint FUN_0048cae0();
uint FUN_0048cb40();
uint FUN_0048cc30();
uint FUN_0048d800();
uint FUN_0048da50();
uint FUN_0048e8f0();
uint FUN_0048ead0();
uint FUN_0048ee50();
uint FUN_00496590();
uint FUN_00496670();
uint FUN_00496790();
uint FUN_004967b0();
uint FUN_00496950();
uint FUN_00497120();
uint FUN_004b0390();
uint FUN_004f0940();
uint FUN_0053dcf0();
uint FUN_005650a0();
uint FUN_00578390();
uint FUN_005d7710();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005ea080();
uint FUN_005f4250();
uint FUN_005f4480();
uint FUN_005f4620();
uint FUN_005f9090();
uint FUN_005f9390();
uint FUN_005fd390();
uint FUN_005fd3c0();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_005ff510();
uint FUN_005ffcc0();
uint FUN_00603580();
uint FUN_00624dd0();
uint FUN_006bdf10();
uint FUN_0072ba50();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_007f6cb0();
uint FUN_007fede0();
uint FUN_008090e0();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0089058f();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090f574();
uint FUN_00913c46();
uint FUN_009207a4();
uint FUN_00920811();
uint FUN_00930b02();
uint FUN_00930b91();
uint FUN_009457c6();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_00000004;
extern undefined DAT_0000000c;
extern undefined DAT_00b207e4;
extern undefined DAT_00b216f8;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc0;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d44;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8ece0;
extern undefined PTR_FUN_00a8ecf0;
extern undefined PTR_FUN_00a8ed08;
extern undefined PTR_FUN_00a8ed24;
extern undefined PTR_FUN_00a8ed34;
extern undefined PTR_FUN_00a8ed58;
extern undefined PTR_FUN_00a8ed5c;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00b0947c;
extern uint iRam00000000;
extern uint iRam9ad0e7e3;







/* mac: cSC4MissingPluginDataReporter::Shutdown (mac 001e336c, fp) */



#pragma code_seg(".text$0048C1C0")
int __fastcall FUN_0048c1c0(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[1]) {
    iVar1 = param_1[1] - 1;
    param_1[1] = iVar1;
    return iVar1;
  }
  *param_1 = &PTR_FUN_00a8ece0;
  FUN_005e5620(param_1);
  return 0;
}









/* mac: std::vector<unsigned_long,std::allocator<unsigned_long>>::vector (mac 00645ea8, calls) */



/* mac: cSC4MissingPluginPackOccupantFilter::AreModelsAvailable (mac 001e3978, fp) */



/* mac: cSC4MissingPluginPacksDialog::DoDialog (mac 001e3612, const) */












/* mac: cSC4ModelBackgroundLoader::Shutdown (mac 0028df7c, fp) */









/* mac: cSC4ModelBackgroundLoader::ReadTunableValues (mac 0028d198, const) */



/* mac: cSC4ModelBackgroundLoader::LoadResourcesForOccupant (mac 0028dd8c, fp) */









/* mac: cSC4ModelBackgroundLoader::ProcessBackgroundThreadToMainThreadCommunications (mac 0028e43c, fp) */



/* mac: cSC4ModelBackgroundLoader::cSC4ModelBackgroundLoader (mac 0028da44, fp) */



/* mac: cSC4ModelBackgroundLoader::Init (mac 0028d7fe, fp) */












/* mac: cSC4ModelMaker::Read (mac 00247862, fp) */



/* mac: cSC4ModelMaker::GetOccupantLotCondition (mac 002451e4, calls) */



/* mac: cSC4ModelMaker::ChangeModels (mac 0024a16a, fp) */






/* mac: cSC4ModelMaker::LoadNetworkModels (mac 0024995e, fp) */



/* mac: cSC4ModelMaker::UpdateModelLoadRect (mac 0024569c, fp) */



/* mac: cSC4ModelMaker::CreatePlaceHolderModelInstance (mac 0024557e, const) */



/* mac: cSC4ModelMaker::FindModelTransform (mac 002459a4, const) */



/* mac: GZCOM_Interface<cIS3DModelInstance,cIS3DMeshAndMaterial> (mac 00662938, calls) */



/* mac: cSC4ModelMaker::AddModel (mac 00248ce4, const) */





