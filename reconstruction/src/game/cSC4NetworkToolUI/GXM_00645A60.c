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
int  FUN_00641680(int param_1, int param_2, undefined4 param_3);
void  FUN_006416b0(int *param_1, int param_2);
void  FUN_00641a50(undefined4 param_1, undefined4 param_2, undefined4 *param_3);
void  FUN_00641d30(undefined4 param_1);
undefined4 __fastcall FUN_00641eb0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_00641f00(undefined4 *param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_00642030(uint *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6);
void __fastcall FUN_00642150(int param_1);
undefined4 __fastcall FUN_00643330(int param_1);
void __fastcall FUN_00643510(int param_1);
undefined4 __fastcall FUN_00643580(int param_1, int _edx, int param_2, int param_3);
void  FUN_006436d0(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006437a0(int param_1, int _edx, int *param_2, char *param_3);
void  FUN_00643830(int *param_1, float *param_2, float *param_3);
void  FUN_006439c0(int *param_1, int param_2, float *param_3, float *param_4, float param_5);
/* WARNING: Removing unreachable block (ram,0x00644569) */ void __fastcall FUN_00644530(int param_1, int _edx, undefined4 *param_2);
ushort __fastcall FUN_00644b20(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00644fd0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, float param_4);
bool  FUN_00645130(undefined4 param_1, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_00645240(int param_1, int _edx, int *param_2, undefined4 param_3);
void __fastcall FUN_00645570(int param_1);
bool __fastcall FUN_00645640(int param_1);
undefined4 __fastcall FUN_006457e0(int param_1, int _edx, float param_2, undefined4 param_3, float param_4, float param_5);
void __fastcall FUN_00645980(int param_1);
void * __fastcall FUN_00645a60(int param_1, int _edx, void *param_2);
undefined4 __fastcall FUN_00645a90(int param_1);
undefined4 __fastcall FUN_00645ac0(int param_1, int _edx, uint *param_2, uint *param_3, uint *param_4);
uint __fastcall FUN_00645be0(int param_1);
int __fastcall FUN_00645ca0(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_00645d50(undefined4 *param_1);
void __fastcall FUN_00645e90(undefined4 *param_1);
undefined4 __fastcall FUN_00645f50(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006460f0(int param_1);
undefined4 __fastcall FUN_00646240(undefined4 param_1, int _edx, byte param_2);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_0043aba0();
uint FUN_004467a0();
uint FUN_0045d4f0();
uint FUN_004b0390();
uint FUN_004fba20();
uint FUN_0051ca60();
uint FUN_005e5620();
uint FUN_005f9670();
uint FUN_00602160();
uint FUN_00602600();
uint FUN_00606870();
uint FUN_00608ec0();
uint FUN_00609fc0();
uint FUN_0060a560();
uint FUN_00624f70();
uint FUN_00625860();
uint FUN_0062c2f0();
uint FUN_00633220();
uint FUN_00635c60();
uint FUN_0063caa0();
uint FUN_0063d760();
uint FUN_0063da30();
uint FUN_0063ddf0();
uint FUN_0063e340();
uint FUN_0063e7c0();
uint FUN_0063ea50();
uint FUN_00640230();
uint FUN_00640320();
uint FUN_00640e10();
uint FUN_00640ef0();
uint FUN_00640fa0();
uint FUN_006412b0();
uint FUN_00641310();
uint FUN_00641640();
uint FUN_00641bf0();
uint FUN_00641c40();
uint FUN_006421d0();
uint FUN_00642220();
uint FUN_00644710();
uint FUN_00645090();
uint FUN_00645180();
uint FUN_0065e710();
uint FUN_0065eb00();
uint FUN_0065eb50();
uint FUN_0065eb90();
uint FUN_0065ef70();
uint FUN_0065fb60();
uint FUN_0065fed0();
uint FUN_006601a0();
uint FUN_00660360();
uint FUN_00660b10();
uint FUN_007c61a0();
uint FUN_007f66a0();
uint FUN_007f7850();
uint FUN_007f9160();
uint FUN_00829bc0();
uint FUN_00891ae4();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090e443();
uint FUN_0090ea57();
uint FUN_0090f335();
uint FUN_0090fcef();
uint FUN_0090fe93();
uint FUN_009eef04();
uint FUN_00a7c270();
uint FUN_00a7c290();
extern undefined DAT_00a829b0;
extern undefined DAT_00aa8eec;
extern undefined DAT_00aa8ef8;
extern undefined DAT_00aa8f04;
extern undefined DAT_00aa8f10;
extern undefined DAT_00aa8f1c;
extern undefined DAT_00aa8f28;
extern undefined DAT_00aa8f34;
extern undefined DAT_00aa8f40;
extern undefined DAT_00aa9014;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b452c8;
extern undefined DAT_00b460dc;
extern undefined DAT_00b460e0;
extern undefined DAT_00b466a0;
extern undefined DAT_00b466b4;
extern undefined DAT_00b466c8;
extern undefined DAT_00b466f8;
extern undefined DAT_00bb0000;
extern undefined DAT_00bb0200;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00aa8eb4;
extern undefined PTR_FUN_00aa9104;
extern undefined PTR_FUN_00aa9118;
extern undefined PTR_FUN_00aa9128;
extern undefined PTR_FUN_00aa9140;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a83524;
extern undefined PTR_PTR_00aa8c58;
extern undefined PTR_PTR_00aa90c0;
typedef uint clock_t;
extern uint _param_4;




/* mac: (anonymous_namespace)::ReadIntersectionOrderingEntries (mac 0015647a, string) */



/* mac: (anonymous_namespace)::ReadIntersectionRule (mac 00156306, string) */















/* mac: (anonymous_namespace)::cBridgeSpecializationParser::PushScope (mac 00155e6c, calls) */



/* mac: (anonymous_namespace)::cBridgeSpecializationParser::ParseBridge (mac 00155eb4, fp) */






/* mac: (anonymous_namespace)::cBridgeSpecializationParser::Parse (mac 0015604e, fp) */



/* mac: (anonymous_namespace)::ReadBridgeTypeSpecializations (mac 0015616e, fp) */



/* mac: cSC4NetworkTypeInfo::LoadBridgeTypes (mac 00156290, calls) */



/* mac: cSC4NetworkTool::AddNetworkSideLip (mac 00316260, fp) */



/* mac: cSC4NetworkTool::AddRetainingWall (mac 003163d6, fp) */



/* mac: cSC4NetworkTool::UpdateTerrainHeights (mac 00145306, fp) */



/* mac: cSC4NetworkTool::CanTilesBeSupportedOnTerrain (mac 001454d0, fp) */



/* mac: GetViewportPointIntersectionWithPlane (mac 004cf5e8, fp) */






/* mac: cSC4NetworkToolUI::Init (mac 004cf414, fp) */



/* mac: cSC4NetworkToolUI::AbortPlacement (mac 004cf784, fp) */



/* mac: cSC4NetworkToolUI::TestPlacement (mac 004cfbcc, calls) */



/* mac: cSC4NetworkToolUI::UpdateAnchorPoint (mac 004d1864, fp) */



/* mac: cSC4NetworkToolUI::UpdateIndicators (mac 004cf496, fp) */



#pragma code_seg(".text$00645A60")
void * __fastcall FUN_00645a60(int param_1, int _edx, void *param_2)
{
  void *_Src;
  
  _Src = (void *)((int)param_2 + 4);
  if (*(void **)(param_1 + 4) != _Src) {
    _memmove(param_2,_Src,(int)*(void **)(param_1 + 4) - (int)_Src);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -4;
  return param_2;
}



/* mac: cSC4NetworkToolUI::Shutdown (mac 004cf8b4, vtable) */






/* mac: cSC4NetworkToolUI::LastDragDirection (mac 004d0368, vtable) */



/* mac: std::vector<unsigned_long,std::allocator<unsigned_long>>::insert (mac 00643aba, calls) */



/* mac: cSC4NetworkToolUI::cSC4NetworkToolUI (mac 004d14f4, fp) */






/* mac: cSC4NetworkToolUI::OnMouseDownL (mac 004d0580, vtable) */






#pragma code_seg(".text$00646240")
undefined4 __fastcall FUN_00646240(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00645e90)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}


