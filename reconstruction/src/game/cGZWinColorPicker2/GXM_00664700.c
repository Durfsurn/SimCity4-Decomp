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
void  FUN_00663030(int param_1, int param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00663130(int param_1, int param_2, int param_3, undefined4 param_4, int param_5);
int * __fastcall FUN_006632b0(int *param_1, int _edx, int *param_2, int param_3, int param_4);
void  FUN_00663670(int param_1, int param_2, int param_3, undefined4 param_4, int param_5);
void  FUN_00663710(int param_1, int param_2, undefined4 param_3);
void  FUN_00663850(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4);
int __fastcall FUN_006638f0(int *param_1, int _edx, int param_2);
void  FUN_006639a0(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8);
void  FUN_00663ac0(int param_1, int param_2, undefined4 param_3);
void  FUN_00663b70(int param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5);
void  FUN_00663d80(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5);
void __fastcall FUN_00663fe0(undefined4 *param_1);
undefined4 * __fastcall FUN_00664070(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_006640a0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_006640d0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00664100(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00664130(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00664160(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00664190(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_006641c0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_006641f0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_006645f0(undefined4 *param_1);
undefined4 __fastcall FUN_00664700(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00664720(undefined4 *param_1);
undefined4 *  FUN_00664750();
undefined4 * __fastcall FUN_006647f0(undefined4 *param_1);
void  FUN_00664890();
undefined4 * __fastcall FUN_006648a0(undefined4 *param_1, int _edx, byte param_2);
void  FUN_00664c90(int *param_1, undefined4 param_2, uint param_3);
undefined4 * __fastcall FUN_00664e60(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00664e90(int param_1);
uint __fastcall FUN_00664fa0(int param_1, int _edx, float param_2, int param_3, float *param_4, char param_5);
undefined4 __fastcall FUN_00665510(int param_1);
undefined4 __fastcall FUN_00665990(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00665b60(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x00665d93) */ void __fastcall FUN_00665ce0(int param_1);
int  FUN_00665e80();
/* WARNING: Removing unreachable block (ram,0x00666111) */ /* WARNING: Removing unreachable block (ram,0x0066611e) */ int  FUN_00666060(long param_1, int param_2);
void __fastcall FUN_00666140(int *param_1);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_004b5ca0();
uint FUN_004b5e10();
uint FUN_0051ca60();
uint FUN_005c7e50();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_00662920();
uint FUN_00662c60();
uint FUN_00662d30();
uint FUN_00662e40();
uint FUN_00662ef0();
uint FUN_00663570();
uint FUN_00663a60();
uint FUN_006647a0();
uint FUN_00664bd0();
uint FUN_00665130();
uint FUN_006652b0();
uint FUN_006809e0();
uint FUN_00686450();
uint FUN_00686510();
uint FUN_00687c20();
uint FUN_0081d050();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090f574();
uint FUN_00913c1a();
uint FUN_00915eb5();
uint FUN_009166d4();
uint FUN_0099bdfe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009dd1d0();
uint FUN_009eef04();
uint FUN_009eff60();
uint FUN_009f0a20();
extern undefined DAT_00a80bf0;
extern undefined DAT_00a8281c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aab530;
extern undefined PTR_FUN_00aab558;
extern undefined PTR_FUN_00aab7b4;
extern undefined PTR_FUN_00aab7d8;
extern undefined PTR_FUN_00aaba34;
extern undefined PTR_FUN_00aaba58;
extern undefined PTR_FUN_00aabcb4;
extern undefined PTR_FUN_00aabcd8;
extern undefined PTR_FUN_00aabf34;
extern undefined PTR_FUN_00aabf58;
extern undefined PTR_FUN_00aac1b4;
extern undefined PTR_FUN_00aac1d8;
extern undefined PTR_FUN_00aac434;
extern undefined PTR_FUN_00aac458;
extern undefined PTR_FUN_00aac6b4;
extern undefined PTR_FUN_00aac6d8;
extern undefined PTR_FUN_00aac934;
extern undefined PTR_FUN_00aac958;
extern undefined PTR_FUN_00aacbb4;
extern undefined PTR_FUN_00aacbd8;
extern undefined PTR_FUN_00aace58;
extern undefined PTR_FUN_00aad0b4;
extern undefined PTR_FUN_00aad0d8;
extern undefined PTR_FUN_00aad0fc;
extern undefined PTR_FUN_00aad10c;
extern undefined PTR_FUN_00aad130;
extern undefined PTR_FUN_00aad410;
extern undefined PTR_PTR_00aab098;
extern undefined PTR_PTR_00aace34;
extern uint iRam00000000;
extern uint iRam00000001;



















/* mac: std::map<cRZString,unsigned_long,std::less<cRZString>,std::allocator<std::pair<cRZString_const,unsigned_long>>>::operator[] (mac 006b4122, calls) */













































/* mac: cSCResCatalogPickerView::cSCResCatalogPickerView (mac 00750ec0, calls) */



#pragma code_seg(".text$00664700")
undefined4 __fastcall FUN_00664700(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00664720)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}


















/* mac: (anonymous_namespace)::FillWithTransparencyGrid (mac 003b040a, fp) */



/* mac: cGZWinColorPicker2::~cGZWinColorPicker2 (mac 003af782, vtable) */
#pragma code_seg(".text$00664E60")
undefined4 * __fastcall FUN_00664e60(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aad410;
  FUN_0099e1a2();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cGZWinColorPicker2::Recalculate (mac 003affda, calls) */






/* mac: cGZWinColorPicker2::GZPaint (mac 003b05da, vtable) */



/* mac: cGZWinColorPicker2::GZOnMouseDownL (mac 003afd08, vtable) */



/* mac: cGZWinColorPicker2::GZOnMouseMove (mac 003afc1c, fp) */






/* mac: cGZWinColorPicker2::PickColor (mac 003b0b3e, string) */






/* mac: cSCColorSequenceEntryView::RefreshGridRow (mac 003afdc6, fp) */


