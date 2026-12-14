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
undefined4 * __fastcall FUN_00751bc0(undefined4 *param_1);
void  FUN_00751c30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00751c80(int param_1);
void  FUN_00752520();
void __fastcall FUN_0075253a(int param_1);
undefined1 __fastcall FUN_007526c0(int param_1);
undefined1 __fastcall FUN_007526e0(int param_1);
int  FUN_00752de0(int param_1, int param_2, int param_3);
int  FUN_00752e30(int param_1, int param_2, int param_3);
void __fastcall FUN_007535a0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_007539d0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_00753e00(int param_1, int _edx, int param_2);
void __fastcall FUN_007541c0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_007543c0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_007545c0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
void __fastcall FUN_00754910(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
void __fastcall FUN_00754c60(int param_1);
void __fastcall FUN_00754f10(int param_1);
undefined4 __fastcall FUN_007551c0(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_007558b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00755b60(uint param_1, int param_2, float param_3, float param_4);
void __fastcall FUN_007560f0(int param_1);
void  FUN_007564f0(int param_1, int param_2, int param_3);
void __fastcall FUN_007566c0(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_007567c0(undefined4 *param_1);
void  FUN_00756900();
void __fastcall FUN_00756980(undefined4 *param_1);
void __fastcall FUN_00756b00(int param_1, int _edx, int *param_2);
void  FUN_00756ca0();
/* WARNING: Removing unreachable block (ram,0x00757021) */ /* WARNING: Removing unreachable block (ram,0x00756f26) */ /* WARNING: Removing unreachable block (ram,0x00756f47) */ /* WARNING: Removing unreachable block (ram,0x00756f62) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00756d20(int param_1);
void  FUN_00757300();
int  FUN_00757470();
void  FUN_007574a0(int param_1);
void __fastcall FUN_007574d0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00757540(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00757560(int param_1, int _edx, int *param_2);
void __fastcall FUN_00758620(int param_1, int _edx, uint param_2, uint param_3);
void  FUN_00758750();
uint FUN_004665c0();
uint FUN_005d7420();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_0073ac90();
uint FUN_007505c0();
uint FUN_007519a0();
uint FUN_00751a70();
uint FUN_00751c40();
uint FUN_00751ee0();
uint FUN_00751ff0();
uint FUN_007523f0();
uint FUN_00752af0();
uint FUN_00752d10();
uint FUN_00756000();
uint FUN_007569f0();
uint FUN_007571d0();
uint FUN_007573f0();
uint FUN_00757430();
uint FUN_0075c9f0();
uint FUN_0075cab0();
uint FUN_0075cad0();
uint FUN_0075cb50();
uint FUN_0075fbb0();
uint FUN_00762300();
uint FUN_007d2850();
uint FUN_007d28a0();
uint FUN_007d2970();
uint FUN_007d2980();
uint FUN_007d2990();
uint FUN_007d29c0();
uint FUN_007d3ef0();
uint FUN_007d4070();
uint FUN_007d40b0();
uint FUN_007d4480();
uint FUN_008090e0();
uint FUN_00829bc0();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_009eef04();
extern undefined DAT_00ab4330;
extern undefined DAT_00b0d6fc;
extern undefined DAT_00b0d700;
extern undefined DAT_00b0d704;
extern undefined DAT_00b0d710;
extern undefined DAT_00b0d72c;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43ddc;
extern undefined DAT_00b4bcd8;
extern undefined DAT_00b4be10;
extern undefined DAT_00b4c214;
extern undefined DAT_00b4c668;
extern undefined DAT_00b4c670;
extern undefined DAT_00b4c6ac;
extern undefined DAT_00b4c6b0;
extern undefined DAT_00b4c6b4;
extern undefined DAT_00b4c6b8;
extern undefined DAT_00b4c6bc;
extern undefined DAT_00b4c6c0;
extern undefined DAT_00b4c6c4;
extern undefined DAT_00b4c6c8;
extern undefined DAT_00b4c6cc;
extern undefined DAT_00b4c6d0;
extern undefined DAT_00b4c6d4;
extern undefined DAT_00b4c6d8;
extern undefined DAT_00b4c6dc;
extern undefined DAT_00b4c6e8;
extern undefined DAT_00b4c6f4;
extern undefined DAT_00b4c6f8;
extern undefined DAT_00b4c6fc;
extern undefined DAT_00b4c700;
extern undefined DAT_00b4c708;
extern undefined DAT_00b4c70c;
extern undefined DAT_00b4c710;
extern undefined DAT_00b4c720;
extern undefined DAT_00b4c730;
extern undefined DAT_00b4c734;
extern undefined DAT_00b4c738;
extern undefined DAT_00b4c741;
extern undefined DAT_00b4c744;
extern undefined DAT_00b4c748;
extern undefined DAT_00b4c74c;
extern undefined DAT_00b4c750;
extern undefined DAT_00b4c754;
extern undefined DAT_00b4c758;
extern undefined DAT_00b4c75c;
extern undefined DAT_00b4c760;
extern undefined DAT_00b4c764;
extern undefined DAT_00b4c768;
extern undefined DAT_00b4c76c;
extern undefined DAT_00b4c778;
extern undefined DAT_00b4c790;
extern undefined DAT_00b4c794;
extern undefined DAT_00b4c798;
extern undefined DAT_00b4c7a4;
extern undefined DAT_00b4c7a8;
extern undefined DAT_00b4c7ac;
extern undefined DAT_00b4c7b8;
extern undefined DAT_00b4c808;
extern undefined DAT_00b4c818;
extern undefined DAT_00b4c858;
extern undefined DAT_00b4c8b4;
extern undefined PTR_FUN_00ab42f8;
extern undefined PTR_FUN_00ab430c;
extern undefined PTR_FUN_00ab43e8;
extern undefined PTR_FUN_00ab4400;
extern undefined PTR_FUN_00ab4410;
extern undefined PTR_FUN_00ab4468;
extern undefined PTR_FUN_00ab4480;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00ab4380;
extern undefined _DAT_00b0d708;
extern undefined _DAT_00b0d70c;
extern undefined _DAT_00b4be08;
extern undefined _DAT_00b4c818;
extern undefined _DAT_00b4c81c;
extern undefined _DAT_00b4c820;
extern undefined _DAT_00b4c824;
extern undefined _DAT_00b4c828;
extern undefined _DAT_00b4c82c;
extern undefined _DAT_00b4c830;
extern undefined _DAT_00b4c834;
extern undefined _DAT_00b4c838;
extern undefined _DAT_00b4c83c;
extern undefined _DAT_00b4c840;
extern undefined _DAT_00b4c844;
extern undefined _DAT_00b4c848;
extern undefined _DAT_00b4c84c;
extern undefined _DAT_00b4c850;
extern undefined _DAT_00b4c854;







/* mac: cSTETerrainView3D::AssignTerrainAndWaterTextureCoordinates (mac 004edc02, calls) */






/* mac: cSTETerrainView3D::InitWaterSurfaceItems (mac 004f04b4, const) */















/* mac: cSTETerrainView3D::ComputeHeightBasedCullingInfoForDrawFrustum (mac 004efd2a, calls) */



/* mac: cSTETerrainView3D::ComputeViewFrustumOptimizationInfo (mac 004f1110, calls) */



/* mac: cSTETerrainView3D::DrawSideCliffs (mac 004f1cd0, fp) */



/* mac: cSTETerrainView3D::DrawTerrainMeshSubsetInDrawFrustum (mac 004ef6e4, fp) */



/* mac: cSTETerrainView3D::DrawTerrainMeshSubsetInViewFrustum (mac 004ef4a2, calls) */



/* mac: cSTETerrainView3D::DrawTerrainMeshSubsetWithVertBufExtensionInDrawFrustum (mac 004f39b4, fp) */



/* mac: cSTETerrainView3D::DrawTerrainMeshSubsetWithVertBufExtensionInViewFrustum (mac 004f1250, fp) */









/* mac: cSTETerrainView3D::DrawWaterBox (mac 004f1878, fp) */



/* mac: cSTETerrainView3D::DoLighting (mac 004f2d3e, calls) */






/* mac: cSTETerrainView3D::Shutdown (mac 004ef934, fp) */



/* mac: cSTETerrainView3D::UpdateLevelCellLighting (mac 004f0366, fp) */



/* mac: cSTETerrainView3D::ChangeRotation (mac 004eed6c, fp) */



/* mac: cSTETerrainView3D::cSTETerrainView3D (mac 004f67c6, fp) */






/* mac: cSTETerrainView3D::~cSTETerrainView3D (mac 004f69a2, fp) */



/* mac: cSTETerrainView3D::ObtainWaterSurfaceInfo (mac 004f2116, fp) */



/* mac: cSTETerrainView3D::ReleaseLoadedTerrainTextures (mac 004f2d76, fp) */



/* mac: cSTETerrainView3D::SetColorOfWaterSurface (mac 004f3fdc, const) */



/* mac: cSTETerrainView3D::InitializeCityEdgeLayerHeights (mac 004f2520, fp) */






/* mac: cSTETerrainView3D::ChangeTerrainType (mac 004f2dfa, calls) */



/* mac: cSTETerrainView3D::ChangeZoomLevel (mac 004f24ac, fp) */



#pragma code_seg(".text$00757540")
undefined4 __fastcall FUN_00757540(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00756980)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSTETerrainView3D::DoMessage (mac 004f22f8, fp) */



/* mac: cSTETerrainView3D::RemoveCellLevelling (mac 004f1152, fp) */



/* mac: cSTETerrainView3D::DeleteTerrainSizeSpecificDataStructures (mac 004f5934, fp) */


