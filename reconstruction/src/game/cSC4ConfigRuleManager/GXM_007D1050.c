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
void __fastcall FUN_007d0fd0(int *param_1, int _edx, uint param_2, undefined4 param_3);
undefined4  FUN_007d1030();
undefined4 __fastcall FUN_007d1050(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007d1070(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_007d10b0(int param_1);
void __fastcall FUN_007d13c0(int param_1);
void __fastcall FUN_007d18e0(int param_1);
byte __fastcall FUN_007d1ab0(undefined4 param_1, int _edx, int *param_2);
uint * __fastcall FUN_007d1bb0(int param_1, int _edx, uint *param_2);
undefined4 * __fastcall FUN_007d1c40(int param_1, int _edx, uint *param_2);
void __fastcall FUN_007d1cf0(int param_1);
void __fastcall FUN_007d1d10(int param_1, int _edx, undefined4 param_2);
void  FUN_007d1db0();
void __fastcall FUN_007d20e0(int param_1);
void __fastcall FUN_007d28a0(int param_1, int _edx, uint param_2);
void __fastcall FUN_007d2970(int param_1);
void __fastcall FUN_007d2990(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
int  FUN_007d3bc0(int param_1, int param_2, int param_3);
int  FUN_007d3c10(int param_1, int param_2, int param_3);
void __fastcall FUN_007d4480(int param_1, int _edx, int param_2);
void __fastcall FUN_007d47e0(int param_1);
void __fastcall FUN_007d4fb0(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_007d5030(float *param_1, undefined4 param_2);
void  FUN_007d5170(int param_1, int param_2, undefined4 param_3);
int  FUN_007d51a0(int param_1, int param_2, int param_3);
int  FUN_007d51d0(int param_1, int param_2, undefined4 param_3);
void __fastcall FUN_007d5200(int param_1);
void __fastcall FUN_007d5230(int param_1);
void __fastcall FUN_007d5310(int param_1, int _edx, int param_2, byte *param_3);
void __fastcall FUN_007d5710(int param_1, int _edx, int *param_2, int *param_3, byte *param_4, char param_5);
void __fastcall FUN_007d5ab0(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_007d5d60(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void __fastcall FUN_007d5eb0(int *param_1, int _edx, uint param_2, undefined4 param_3);
void __fastcall FUN_007d6320(char *param_1);
undefined4 __fastcall FUN_007d65e0(int *param_1, int _edx, int param_2, int *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007d68b0(int param_1, int _edx, float *param_2, float *param_3, float param_4);
void __fastcall FUN_007d6b00(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_007d6b70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10 __fastcall FUN_007d6bb0(int param_1, int _edx, float *param_2);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_0040ebc0();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00418a40();
uint FUN_00419490();
uint FUN_0044d3a0();
uint FUN_00466660();
uint FUN_0048ff50();
uint FUN_004b0390();
uint FUN_004f0940();
uint FUN_0051ca60();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd480();
uint FUN_00602210();
uint FUN_007c61a0();
uint FUN_007ce1f0();
uint FUN_007ce260();
uint FUN_007ce900();
uint FUN_007cea80();
uint FUN_007cef40();
uint FUN_007cf380();
uint FUN_007cf620();
uint FUN_007d0500();
uint FUN_007d0580();
uint FUN_007d0630();
uint FUN_007d0750();
uint FUN_007d07a0();
uint FUN_007d0b40();
uint FUN_007d0c70();
uint FUN_007d0cc0();
uint FUN_007d0dc0();
uint FUN_007d0eb0();
uint FUN_007d1b40();
uint FUN_007d1e40();
uint FUN_007d2b50();
uint FUN_007d3030();
uint FUN_007d31e0();
uint FUN_007d3400();
uint FUN_007d39c0();
uint FUN_007d3b10();
uint FUN_007d3c60();
uint FUN_007d4010();
uint FUN_007d40b0();
uint FUN_007d4180();
uint FUN_007d41e0();
uint FUN_007d4280();
uint FUN_007d4340();
uint FUN_007d4420();
uint FUN_007d4530();
uint FUN_007d4a80();
uint FUN_007d5670();
uint FUN_007ff0f0();
uint FUN_007ffef0();
uint FUN_00800f60();
uint FUN_00800f80();
uint FUN_00800fa0();
uint FUN_00801140();
uint FUN_008012f0();
uint FUN_008014d0();
uint FUN_00801660();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090eac5();
uint FUN_00914a30();
uint FUN_009306de();
uint FUN_00a7eb20();
extern undefined DAT_00a80bf0;
extern undefined DAT_00a82b98;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4e2d8;
extern undefined DAT_00b4e314;
extern undefined DAT_00b4e318;
extern undefined DAT_00b4e320;
extern undefined DAT_00b4e324;
extern undefined DAT_00b4e350;
extern undefined DAT_00b4e354;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b0dc78;
extern undefined _DAT_00b0dc8c;
extern undefined _DAT_00b0dc94;
extern undefined _DAT_00b0dc98;
extern undefined _DAT_00b0dca0;
extern undefined _DAT_00b4e318;
extern undefined _DAT_00b4e31c;
extern undefined _DAT_00b4e330;
extern undefined _DAT_00b4e34c;
extern uint iRam00000000;







#pragma code_seg(".text$007D1050")
undefined4 __fastcall FUN_007d1050(undefined4 param_1, int _edx, byte param_2)
{
  FUN_007d0dc0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4ConfigRuleManager::ApplyRules (mac 0050fd20, calls) */



/* mac: cSC4ConfigRuleManager::SetFallbackRules (mac 0051159a, string) */



/* mac: cSC4ConfigRuleManager::SetOptionsFromConfiguration (mac 00510576, string) */



/* mac: cSC4CoverageRadiusEffectHelper::GetCategoriesForOccupant (mac 00511918, fp) */


















/* mac: cSC4ViewInputControlPlaceLot::DoPlopRingEffectFinished (mac 002d417c, calls) */



/* mac: SC4DrawContext::SetDepthFunc (mac 00512308, calls) */



/* mac: SC4DrawContext::SetVertexBuffer (mac 005124fe, calls) */



/* mac: SC4DrawContext::DrawPrims (mac 0051252c, fp) */









/* mac: SC4DrawContext::SetDepthOffset (mac 00512dae, calls) */



/* mac: SC4DrawContext::SetEmulatedSecondStageRenderState (mac 00513d08, fp) */



/* mac: SC4DrawContext::SetRenderStateHighlight (mac 00514302, calls) */



/* mac: SC4DrawContext::DrawBoundingBox (mac 00514e08, fp) */












/* mac: SC4DrawContext::SetDefaultRenderState (mac 005144cc, fp) */



/* mac: SC4DrawContext::SetDefaultRenderStateUnilaterally (mac 005143fe, calls) */



/* mac: SC4DrawContext::SetRenderState (mac 0051450c, fp) */



/* mac: SC4DrawContext::RenderModelInstance (mac 0051500c, fp) */









/* mac: std::vector<SC4DrawContext::cStageInfo,std::allocator<SC4DrawContext::cStageInfo>>::resize (mac 00823ec8, fp) */



/* mac: SC4DrawContext::Init (mac 005148cc, const) */



/* mac: cSC4LightingManager::QueryInterface (mac 00515410, vtable) */






/* mac: cSC4LightingManager::ResetLightingTint (mac 00515496, vtable) */



/* mac: cSC4LightingManager::GetShadowParams (mac 00515500, vtable) */



/* mac: cSC4LightingManager::GetShadowStrengthFromLocation (mac 00515774, vtable) */


