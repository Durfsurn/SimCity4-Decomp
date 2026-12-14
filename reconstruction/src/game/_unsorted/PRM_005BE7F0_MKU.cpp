typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005BE7F0; typedef unsigned int undefined4; typedef unsigned long long undefined5_005BE7F0;
typedef unsigned long long undefined6_005BE7F0; typedef unsigned long long undefined7_005BE7F0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005BE7F0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005BE7F0; typedef unsigned int uint3_005BE7F0;
typedef int code(); typedef long double float10_005BE7F0; typedef unsigned short wchar16_005BE7F0; typedef int bool32_005BE7F0;
typedef unsigned int dword_005BE7F0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005BE7F0;
typedef struct _iobuf_005BE7F0 FILE; typedef int BOOL; typedef struct _tiddata_005BE7F0 *_ptiddata_005BE7F0; void int3_005BE7F0();
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN_005BE7F0(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_005BE7F0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_005BE7F0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_005BE7F0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_005BE7F0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_005BE7F0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_005BE7F0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_005BE7F0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_005BE7F0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_005BE7F0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_005BE7F0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_005BE7F0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_005BE7F0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_005BE7F0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_005BE7F0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_005BE7F0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_005BE7F0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_005BE7F0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_005BE7F0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_005BE7F0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_005BE7F0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_005BE7F0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_005BE7F0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_005BE7F0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_005BE7F0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_005BE7F0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_005BE7F0)((a)+(b))<(ulonglong_005BE7F0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_005BE7F0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_005BE7F0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_005BE7F0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_005BE7F0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_005BE7F0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_005BE7F0)((a)+(b))<(ulonglong_005BE7F0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_005BE7F0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_005BE7F0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_005BE7F0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_005BE7F0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_005BE7F0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_005BE7F0)((a)+(b))<(ulonglong_005BE7F0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_005BE7F0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_005BE7F0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_005BE7F0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_005BE7F0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_005BE7F0)((ulonglong_005BE7F0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_005BE7F0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_005BE7F0)((a)+(b))<(ulonglong_005BE7F0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_005bd0f0_005BE7F0(int arg1);
void __fastcall FUN_005bd260_005BE7F0(int arg1, int _edx, int *arg2);
void __fastcall FUN_005bd340_005BE7F0(int arg1);
void __fastcall FUN_005bd3c0_005BE7F0(int arg1);
void __fastcall FUN_005bd4d0_005BE7F0(int *arg1, int _edx, float arg2);
void __fastcall FUN_005bd6e0_005BE7F0(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_005bd710_005BE7F0(undefined4 *arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_005bda60_005BE7F0(undefined4 arg1);
undefined4 * __fastcall FUN_005bdb00_005BE7F0(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_005bdb60_005BE7F0(int *arg1, int _edx, float arg2);
undefined4 * __fastcall FUN_005bdf10_005BE7F0(undefined4 *arg1);
void __fastcall FUN_005bdf60_005BE7F0(int arg1, int _edx, int arg2, uint arg3, undefined4 *arg4);
undefined4 * __fastcall FUN_005be0d0_005BE7F0(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_005be110_005BE7F0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_005be170_005BE7F0(int *arg1, int _edx, uint arg2, undefined4 arg3);
void  FUN_005be1e0_005BE7F0(undefined4 arg1);
int *  FUN_005be240_005BE7F0(int *arg1);
void __fastcall FUN_005be2a0_005BE7F0(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_005be300_005BE7F0(undefined4 *arg1);
undefined4 * __fastcall FUN_005be340_005BE7F0(undefined4 *arg1, int _edx, byte arg2);
undefined4 * __fastcall FUN_005be370_005BE7F0(undefined4 *arg1, int _edx, int *arg2);
void __fastcall FUN_005be430_005BE7F0(int arg1);
undefined4 __fastcall FUN_005be6d0_005BE7F0(undefined4 arg1);
undefined4 * __fastcall FUN_005be740_005BE7F0(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_005be790_005BE7F0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_005be7f0_005BE7F0(int *arg1, int _edx, int arg2, int *arg3);
void __fastcall FUN_005be8f0_005BE7F0(int *arg1);
void __fastcall FUN_005be920_005BE7F0(int arg1, int _edx, int arg2);
void __fastcall FUN_005bea50_005BE7F0(int *arg1);
undefined4 __fastcall FUN_005bfac0_005BE7F0(int *arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_005bfd70_005BE7F0(int *arg1);
undefined4 * __fastcall FUN_005c0150_005BE7F0(undefined4 *arg1);
void __fastcall FUN_005c0550_005BE7F0(undefined4 *arg1);
undefined4 __fastcall FUN_005c05c0_005BE7F0(undefined4 arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_005c0d20_005BE7F0(int arg1);
undefined4 __fastcall FUN_005c0dc0_005BE7F0(int arg1);
uint FUN_00408420_005BE7F0();
uint FUN_00441a60_005BE7F0();
uint FUN_004422a0_005BE7F0();
uint FUN_0048ed90_005BE7F0();
uint FUN_005811f0_005BE7F0();
uint FUN_00590040_005BE7F0();
uint FUN_005908a0_005BE7F0();
uint FUN_0059d7e0_005BE7F0();
uint FUN_005a2220_005BE7F0();
uint FUN_005bcbf0_005BE7F0();
uint FUN_005bcc80_005BE7F0();
uint FUN_005bcd00_005BE7F0();
uint FUN_005bcdd0_005BE7F0();
uint FUN_005bd670_005BE7F0();
uint FUN_005bd910_005BE7F0();
uint FUN_005bd9b0_005BE7F0();
uint FUN_005bda90_005BE7F0();
uint FUN_005bdd00_005BE7F0();
uint FUN_005bdd70_005BE7F0();
uint FUN_005bddf0_005BE7F0();
uint FUN_005bde30_005BE7F0();
uint FUN_005bde90_005BE7F0();
uint FUN_005be8a0_005BE7F0();
uint FUN_005da4f0_005BE7F0();
uint FUN_005e55e0_005BE7F0();
uint FUN_005e5620_005BE7F0();
uint FUN_006c6e90_005BE7F0();
uint FUN_0088fedf_005BE7F0();
uint FUN_00890198_005BE7F0();
uint FUN_008905c4_005BE7F0();
uint FUN_0090cf54_005BE7F0();
uint FUN_0090cf63_005BE7F0();
uint FUN_0090d957_005BE7F0();
uint FUN_0090d964_005BE7F0();
uint FUN_0090da1e_005BE7F0();
uint FUN_009133da_005BE7F0();
uint FUN_009134d6_005BE7F0();
uint FUN_00913761_005BE7F0();
uint FUN_009205a0_005BE7F0();
uint FUN_00a6d837_005BE7F0();
extern undefined DAT_00b22e50_005BE7F0;
extern undefined DAT_00b22e70_005BE7F0;
extern undefined DAT_00b22e74_005BE7F0;
extern undefined DAT_00b43cb8_005BE7F0;
extern undefined DAT_00b43ccc_005BE7F0;
extern undefined DAT_00b43cec_005BE7F0;
extern undefined DAT_00b43d00_005BE7F0;
extern undefined DAT_00b43d1c_005BE7F0;
extern undefined DAT_00b43d5c_005BE7F0;
extern undefined DAT_00b43dbc_005BE7F0;
extern undefined PTR_FUN_00a86364_005BE7F0;
extern undefined PTR_FUN_00aa1030_005BE7F0;
extern undefined PTR_FUN_00aa1048_005BE7F0;
extern undefined PTR_FUN_00aa1064_005BE7F0;
extern undefined PTR_FUN_00aa1078_005BE7F0;
extern undefined PTR_FUN_00aa109c_005BE7F0;
extern undefined PTR_FUN_00aa10b0_005BE7F0;
extern undefined PTR_FUN_00aa10d8_005BE7F0;
extern undefined PTR_FUN_00aa10ec_005BE7F0;
extern undefined PTR_FUN_00aa1104_005BE7F0;
extern undefined PTR_FUN_00aa1118_005BE7F0;
extern undefined PTR_FUN_00aa1148_005BE7F0;
extern undefined PTR_FUN_00aa1170_005BE7F0;
extern undefined PTR_PTR_00a93628_005BE7F0;
extern undefined PTR_PTR_00a9ebcc_005BE7F0;
extern undefined PTR_PTR_00a9ebe4_005BE7F0;
extern uint iRam00000000_005BE7F0;
typedef uint HANDLE;
extern uint NAN_005BE7F0;


struct V0_005BE7F0 { virtual int s0_005BE7F0(); virtual int s1(); virtual int s2(); virtual int s3_005BE7F0(); virtual int s4_005BE7F0(); virtual int s5_005BE7F0(); virtual int s6_005BE7F0(); virtual int s7_005BE7F0(); virtual int s8_005BE7F0(); virtual int s9_005BE7F0(); virtual int s10_005BE7F0(); virtual int s11_005BE7F0(); virtual int s12_005BE7F0(); virtual int s13_005BE7F0(); virtual int s14_005BE7F0(); virtual int s15_005BE7F0(); virtual int s16_005BE7F0(); virtual int s17_005BE7F0(); virtual int s18_005BE7F0(); virtual int s19_005BE7F0(); virtual int s20_005BE7F0(); virtual int s21_005BE7F0(); virtual int s22_005BE7F0(); virtual int s23_005BE7F0(); virtual int s24_005BE7F0(); virtual int s25_005BE7F0(); virtual int s26_005BE7F0(); virtual int s27_005BE7F0(); virtual int s28_005BE7F0(); virtual int s29_005BE7F0(); virtual int s30_005BE7F0(); virtual int s31_005BE7F0(); virtual int s32_005BE7F0(); virtual int s33_005BE7F0(); virtual int s34_005BE7F0(); virtual int s35_005BE7F0(); virtual int s36_005BE7F0(); virtual int s37_005BE7F0(); virtual int s38_005BE7F0(); virtual int s39_005BE7F0(); virtual int s40_005BE7F0(); virtual int s41_005BE7F0(); virtual int s42_005BE7F0(); virtual int s43_005BE7F0(); virtual int s44_005BE7F0(); virtual int s45_005BE7F0(); virtual int s46_005BE7F0(); virtual int s47_005BE7F0(); virtual int s48_005BE7F0(); virtual int s49_005BE7F0(); virtual int s50_005BE7F0(); virtual int s51_005BE7F0(); virtual int s52_005BE7F0(); virtual int s53_005BE7F0(); virtual int s54_005BE7F0(); virtual int s55_005BE7F0(); virtual int s56_005BE7F0(); virtual int s57_005BE7F0(); virtual int s58_005BE7F0(); virtual int s59_005BE7F0(); virtual int s60_005BE7F0(); virtual int s61_005BE7F0(); virtual int s62_005BE7F0(); virtual int s63_005BE7F0(); virtual int s64_005BE7F0(); virtual int s65_005BE7F0(); virtual int s66_005BE7F0(); virtual int s67_005BE7F0(); virtual int s68_005BE7F0(); virtual int s69_005BE7F0(); virtual int s70_005BE7F0(); virtual int s71_005BE7F0(); virtual int s72_005BE7F0(); virtual int s73_005BE7F0(); virtual int s74_005BE7F0(); virtual int s75_005BE7F0(); virtual int s76_005BE7F0(); virtual int s77_005BE7F0(); virtual int s78_005BE7F0(); virtual int s79_005BE7F0(); virtual int s80_005BE7F0(); virtual int s81_005BE7F0(); virtual int s82_005BE7F0(); virtual int s83_005BE7F0(); virtual int s84_005BE7F0(); virtual int s85_005BE7F0(); virtual int s86_005BE7F0(); virtual int s87_005BE7F0(); virtual int s88_005BE7F0(); virtual int s89_005BE7F0(); virtual int s90_005BE7F0(); virtual int s91_005BE7F0(); virtual int s92_005BE7F0(); virtual int s93_005BE7F0(); virtual int s94_005BE7F0(); virtual int s95_005BE7F0(); virtual int s96_005BE7F0(); virtual int s97_005BE7F0(); virtual int s98_005BE7F0(); virtual int s99_005BE7F0(); virtual int s100_005BE7F0(); virtual int s101_005BE7F0(); virtual int s102_005BE7F0(); virtual int s103_005BE7F0(); virtual int s104_005BE7F0(); virtual int s105_005BE7F0(); virtual int s106_005BE7F0(); virtual int s107_005BE7F0(); virtual int s108_005BE7F0(); virtual int s109_005BE7F0(); virtual int s110_005BE7F0(); virtual int s111_005BE7F0(); virtual int s112_005BE7F0(); virtual int s113_005BE7F0(); virtual int s114_005BE7F0(); virtual int s115_005BE7F0(); virtual int s116_005BE7F0(); virtual int s117_005BE7F0(); virtual int s118_005BE7F0(); virtual int s119_005BE7F0(); virtual int s120_005BE7F0(); virtual int s121_005BE7F0(); virtual int s122_005BE7F0(); virtual int s123_005BE7F0(); virtual int s124_005BE7F0(); virtual int s125_005BE7F0(); virtual int s126_005BE7F0(); virtual int s127_005BE7F0(); };
struct V1_005BE7F0 { virtual int s0_005BE7F0(int); virtual int s1(int); virtual int s2(int); virtual int s3_005BE7F0(int); virtual int s4_005BE7F0(int); virtual int s5_005BE7F0(int); virtual int s6_005BE7F0(int); virtual int s7_005BE7F0(int); virtual int s8_005BE7F0(int); virtual int s9_005BE7F0(int); virtual int s10_005BE7F0(int); virtual int s11_005BE7F0(int); virtual int s12_005BE7F0(int); virtual int s13_005BE7F0(int); virtual int s14_005BE7F0(int); virtual int s15_005BE7F0(int); virtual int s16_005BE7F0(int); virtual int s17_005BE7F0(int); virtual int s18_005BE7F0(int); virtual int s19_005BE7F0(int); virtual int s20_005BE7F0(int); virtual int s21_005BE7F0(int); virtual int s22_005BE7F0(int); virtual int s23_005BE7F0(int); virtual int s24_005BE7F0(int); virtual int s25_005BE7F0(int); virtual int s26_005BE7F0(int); virtual int s27_005BE7F0(int); virtual int s28_005BE7F0(int); virtual int s29_005BE7F0(int); virtual int s30_005BE7F0(int); virtual int s31_005BE7F0(int); virtual int s32_005BE7F0(int); virtual int s33_005BE7F0(int); virtual int s34_005BE7F0(int); virtual int s35_005BE7F0(int); virtual int s36_005BE7F0(int); virtual int s37_005BE7F0(int); virtual int s38_005BE7F0(int); virtual int s39_005BE7F0(int); virtual int s40_005BE7F0(int); virtual int s41_005BE7F0(int); virtual int s42_005BE7F0(int); virtual int s43_005BE7F0(int); virtual int s44_005BE7F0(int); virtual int s45_005BE7F0(int); virtual int s46_005BE7F0(int); virtual int s47_005BE7F0(int); virtual int s48_005BE7F0(int); virtual int s49_005BE7F0(int); virtual int s50_005BE7F0(int); virtual int s51_005BE7F0(int); virtual int s52_005BE7F0(int); virtual int s53_005BE7F0(int); virtual int s54_005BE7F0(int); virtual int s55_005BE7F0(int); virtual int s56_005BE7F0(int); virtual int s57_005BE7F0(int); virtual int s58_005BE7F0(int); virtual int s59_005BE7F0(int); virtual int s60_005BE7F0(int); virtual int s61_005BE7F0(int); virtual int s62_005BE7F0(int); virtual int s63_005BE7F0(int); virtual int s64_005BE7F0(int); virtual int s65_005BE7F0(int); virtual int s66_005BE7F0(int); virtual int s67_005BE7F0(int); virtual int s68_005BE7F0(int); virtual int s69_005BE7F0(int); virtual int s70_005BE7F0(int); virtual int s71_005BE7F0(int); virtual int s72_005BE7F0(int); virtual int s73_005BE7F0(int); virtual int s74_005BE7F0(int); virtual int s75_005BE7F0(int); virtual int s76_005BE7F0(int); virtual int s77_005BE7F0(int); virtual int s78_005BE7F0(int); virtual int s79_005BE7F0(int); virtual int s80_005BE7F0(int); virtual int s81_005BE7F0(int); virtual int s82_005BE7F0(int); virtual int s83_005BE7F0(int); virtual int s84_005BE7F0(int); virtual int s85_005BE7F0(int); virtual int s86_005BE7F0(int); virtual int s87_005BE7F0(int); virtual int s88_005BE7F0(int); virtual int s89_005BE7F0(int); virtual int s90_005BE7F0(int); virtual int s91_005BE7F0(int); virtual int s92_005BE7F0(int); virtual int s93_005BE7F0(int); virtual int s94_005BE7F0(int); virtual int s95_005BE7F0(int); virtual int s96_005BE7F0(int); virtual int s97_005BE7F0(int); virtual int s98_005BE7F0(int); virtual int s99_005BE7F0(int); virtual int s100_005BE7F0(int); virtual int s101_005BE7F0(int); virtual int s102_005BE7F0(int); virtual int s103_005BE7F0(int); virtual int s104_005BE7F0(int); virtual int s105_005BE7F0(int); virtual int s106_005BE7F0(int); virtual int s107_005BE7F0(int); virtual int s108_005BE7F0(int); virtual int s109_005BE7F0(int); virtual int s110_005BE7F0(int); virtual int s111_005BE7F0(int); virtual int s112_005BE7F0(int); virtual int s113_005BE7F0(int); virtual int s114_005BE7F0(int); virtual int s115_005BE7F0(int); virtual int s116_005BE7F0(int); virtual int s117_005BE7F0(int); virtual int s118_005BE7F0(int); virtual int s119_005BE7F0(int); virtual int s120_005BE7F0(int); virtual int s121_005BE7F0(int); virtual int s122_005BE7F0(int); virtual int s123_005BE7F0(int); virtual int s124_005BE7F0(int); virtual int s125_005BE7F0(int); virtual int s126_005BE7F0(int); virtual int s127_005BE7F0(int); };
struct V2_005BE7F0 { virtual int s0_005BE7F0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_005BE7F0(int,int); virtual int s4_005BE7F0(int,int); virtual int s5_005BE7F0(int,int); virtual int s6_005BE7F0(int,int); virtual int s7_005BE7F0(int,int); virtual int s8_005BE7F0(int,int); virtual int s9_005BE7F0(int,int); virtual int s10_005BE7F0(int,int); virtual int s11_005BE7F0(int,int); virtual int s12_005BE7F0(int,int); virtual int s13_005BE7F0(int,int); virtual int s14_005BE7F0(int,int); virtual int s15_005BE7F0(int,int); virtual int s16_005BE7F0(int,int); virtual int s17_005BE7F0(int,int); virtual int s18_005BE7F0(int,int); virtual int s19_005BE7F0(int,int); virtual int s20_005BE7F0(int,int); virtual int s21_005BE7F0(int,int); virtual int s22_005BE7F0(int,int); virtual int s23_005BE7F0(int,int); virtual int s24_005BE7F0(int,int); virtual int s25_005BE7F0(int,int); virtual int s26_005BE7F0(int,int); virtual int s27_005BE7F0(int,int); virtual int s28_005BE7F0(int,int); virtual int s29_005BE7F0(int,int); virtual int s30_005BE7F0(int,int); virtual int s31_005BE7F0(int,int); virtual int s32_005BE7F0(int,int); virtual int s33_005BE7F0(int,int); virtual int s34_005BE7F0(int,int); virtual int s35_005BE7F0(int,int); virtual int s36_005BE7F0(int,int); virtual int s37_005BE7F0(int,int); virtual int s38_005BE7F0(int,int); virtual int s39_005BE7F0(int,int); virtual int s40_005BE7F0(int,int); virtual int s41_005BE7F0(int,int); virtual int s42_005BE7F0(int,int); virtual int s43_005BE7F0(int,int); virtual int s44_005BE7F0(int,int); virtual int s45_005BE7F0(int,int); virtual int s46_005BE7F0(int,int); virtual int s47_005BE7F0(int,int); virtual int s48_005BE7F0(int,int); virtual int s49_005BE7F0(int,int); virtual int s50_005BE7F0(int,int); virtual int s51_005BE7F0(int,int); virtual int s52_005BE7F0(int,int); virtual int s53_005BE7F0(int,int); virtual int s54_005BE7F0(int,int); virtual int s55_005BE7F0(int,int); virtual int s56_005BE7F0(int,int); virtual int s57_005BE7F0(int,int); virtual int s58_005BE7F0(int,int); virtual int s59_005BE7F0(int,int); virtual int s60_005BE7F0(int,int); virtual int s61_005BE7F0(int,int); virtual int s62_005BE7F0(int,int); virtual int s63_005BE7F0(int,int); virtual int s64_005BE7F0(int,int); virtual int s65_005BE7F0(int,int); virtual int s66_005BE7F0(int,int); virtual int s67_005BE7F0(int,int); virtual int s68_005BE7F0(int,int); virtual int s69_005BE7F0(int,int); virtual int s70_005BE7F0(int,int); virtual int s71_005BE7F0(int,int); virtual int s72_005BE7F0(int,int); virtual int s73_005BE7F0(int,int); virtual int s74_005BE7F0(int,int); virtual int s75_005BE7F0(int,int); virtual int s76_005BE7F0(int,int); virtual int s77_005BE7F0(int,int); virtual int s78_005BE7F0(int,int); virtual int s79_005BE7F0(int,int); virtual int s80_005BE7F0(int,int); virtual int s81_005BE7F0(int,int); virtual int s82_005BE7F0(int,int); virtual int s83_005BE7F0(int,int); virtual int s84_005BE7F0(int,int); virtual int s85_005BE7F0(int,int); virtual int s86_005BE7F0(int,int); virtual int s87_005BE7F0(int,int); virtual int s88_005BE7F0(int,int); virtual int s89_005BE7F0(int,int); virtual int s90_005BE7F0(int,int); virtual int s91_005BE7F0(int,int); virtual int s92_005BE7F0(int,int); virtual int s93_005BE7F0(int,int); virtual int s94_005BE7F0(int,int); virtual int s95_005BE7F0(int,int); virtual int s96_005BE7F0(int,int); virtual int s97_005BE7F0(int,int); virtual int s98_005BE7F0(int,int); virtual int s99_005BE7F0(int,int); virtual int s100_005BE7F0(int,int); virtual int s101_005BE7F0(int,int); virtual int s102_005BE7F0(int,int); virtual int s103_005BE7F0(int,int); virtual int s104_005BE7F0(int,int); virtual int s105_005BE7F0(int,int); virtual int s106_005BE7F0(int,int); virtual int s107_005BE7F0(int,int); virtual int s108_005BE7F0(int,int); virtual int s109_005BE7F0(int,int); virtual int s110_005BE7F0(int,int); virtual int s111_005BE7F0(int,int); virtual int s112_005BE7F0(int,int); virtual int s113_005BE7F0(int,int); virtual int s114_005BE7F0(int,int); virtual int s115_005BE7F0(int,int); virtual int s116_005BE7F0(int,int); virtual int s117_005BE7F0(int,int); virtual int s118_005BE7F0(int,int); virtual int s119_005BE7F0(int,int); virtual int s120_005BE7F0(int,int); virtual int s121_005BE7F0(int,int); virtual int s122_005BE7F0(int,int); virtual int s123_005BE7F0(int,int); virtual int s124_005BE7F0(int,int); virtual int s125_005BE7F0(int,int); virtual int s126_005BE7F0(int,int); virtual int s127_005BE7F0(int,int); };
struct V3_005BE7F0 { virtual int s0_005BE7F0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_005BE7F0(int,int,int); virtual int s4_005BE7F0(int,int,int); virtual int s5_005BE7F0(int,int,int); virtual int s6_005BE7F0(int,int,int); virtual int s7_005BE7F0(int,int,int); virtual int s8_005BE7F0(int,int,int); virtual int s9_005BE7F0(int,int,int); virtual int s10_005BE7F0(int,int,int); virtual int s11_005BE7F0(int,int,int); virtual int s12_005BE7F0(int,int,int); virtual int s13_005BE7F0(int,int,int); virtual int s14_005BE7F0(int,int,int); virtual int s15_005BE7F0(int,int,int); virtual int s16_005BE7F0(int,int,int); virtual int s17_005BE7F0(int,int,int); virtual int s18_005BE7F0(int,int,int); virtual int s19_005BE7F0(int,int,int); virtual int s20_005BE7F0(int,int,int); virtual int s21_005BE7F0(int,int,int); virtual int s22_005BE7F0(int,int,int); virtual int s23_005BE7F0(int,int,int); virtual int s24_005BE7F0(int,int,int); virtual int s25_005BE7F0(int,int,int); virtual int s26_005BE7F0(int,int,int); virtual int s27_005BE7F0(int,int,int); virtual int s28_005BE7F0(int,int,int); virtual int s29_005BE7F0(int,int,int); virtual int s30_005BE7F0(int,int,int); virtual int s31_005BE7F0(int,int,int); virtual int s32_005BE7F0(int,int,int); virtual int s33_005BE7F0(int,int,int); virtual int s34_005BE7F0(int,int,int); virtual int s35_005BE7F0(int,int,int); virtual int s36_005BE7F0(int,int,int); virtual int s37_005BE7F0(int,int,int); virtual int s38_005BE7F0(int,int,int); virtual int s39_005BE7F0(int,int,int); virtual int s40_005BE7F0(int,int,int); virtual int s41_005BE7F0(int,int,int); virtual int s42_005BE7F0(int,int,int); virtual int s43_005BE7F0(int,int,int); virtual int s44_005BE7F0(int,int,int); virtual int s45_005BE7F0(int,int,int); virtual int s46_005BE7F0(int,int,int); virtual int s47_005BE7F0(int,int,int); virtual int s48_005BE7F0(int,int,int); virtual int s49_005BE7F0(int,int,int); virtual int s50_005BE7F0(int,int,int); virtual int s51_005BE7F0(int,int,int); virtual int s52_005BE7F0(int,int,int); virtual int s53_005BE7F0(int,int,int); virtual int s54_005BE7F0(int,int,int); virtual int s55_005BE7F0(int,int,int); virtual int s56_005BE7F0(int,int,int); virtual int s57_005BE7F0(int,int,int); virtual int s58_005BE7F0(int,int,int); virtual int s59_005BE7F0(int,int,int); virtual int s60_005BE7F0(int,int,int); virtual int s61_005BE7F0(int,int,int); virtual int s62_005BE7F0(int,int,int); virtual int s63_005BE7F0(int,int,int); virtual int s64_005BE7F0(int,int,int); virtual int s65_005BE7F0(int,int,int); virtual int s66_005BE7F0(int,int,int); virtual int s67_005BE7F0(int,int,int); virtual int s68_005BE7F0(int,int,int); virtual int s69_005BE7F0(int,int,int); virtual int s70_005BE7F0(int,int,int); virtual int s71_005BE7F0(int,int,int); virtual int s72_005BE7F0(int,int,int); virtual int s73_005BE7F0(int,int,int); virtual int s74_005BE7F0(int,int,int); virtual int s75_005BE7F0(int,int,int); virtual int s76_005BE7F0(int,int,int); virtual int s77_005BE7F0(int,int,int); virtual int s78_005BE7F0(int,int,int); virtual int s79_005BE7F0(int,int,int); virtual int s80_005BE7F0(int,int,int); virtual int s81_005BE7F0(int,int,int); virtual int s82_005BE7F0(int,int,int); virtual int s83_005BE7F0(int,int,int); virtual int s84_005BE7F0(int,int,int); virtual int s85_005BE7F0(int,int,int); virtual int s86_005BE7F0(int,int,int); virtual int s87_005BE7F0(int,int,int); virtual int s88_005BE7F0(int,int,int); virtual int s89_005BE7F0(int,int,int); virtual int s90_005BE7F0(int,int,int); virtual int s91_005BE7F0(int,int,int); virtual int s92_005BE7F0(int,int,int); virtual int s93_005BE7F0(int,int,int); virtual int s94_005BE7F0(int,int,int); virtual int s95_005BE7F0(int,int,int); virtual int s96_005BE7F0(int,int,int); virtual int s97_005BE7F0(int,int,int); virtual int s98_005BE7F0(int,int,int); virtual int s99_005BE7F0(int,int,int); virtual int s100_005BE7F0(int,int,int); virtual int s101_005BE7F0(int,int,int); virtual int s102_005BE7F0(int,int,int); virtual int s103_005BE7F0(int,int,int); virtual int s104_005BE7F0(int,int,int); virtual int s105_005BE7F0(int,int,int); virtual int s106_005BE7F0(int,int,int); virtual int s107_005BE7F0(int,int,int); virtual int s108_005BE7F0(int,int,int); virtual int s109_005BE7F0(int,int,int); virtual int s110_005BE7F0(int,int,int); virtual int s111_005BE7F0(int,int,int); virtual int s112_005BE7F0(int,int,int); virtual int s113_005BE7F0(int,int,int); virtual int s114_005BE7F0(int,int,int); virtual int s115_005BE7F0(int,int,int); virtual int s116_005BE7F0(int,int,int); virtual int s117_005BE7F0(int,int,int); virtual int s118_005BE7F0(int,int,int); virtual int s119_005BE7F0(int,int,int); virtual int s120_005BE7F0(int,int,int); virtual int s121_005BE7F0(int,int,int); virtual int s122_005BE7F0(int,int,int); virtual int s123_005BE7F0(int,int,int); virtual int s124_005BE7F0(int,int,int); virtual int s125_005BE7F0(int,int,int); virtual int s126_005BE7F0(int,int,int); virtual int s127_005BE7F0(int,int,int); };
struct V4_005BE7F0 { virtual int s0_005BE7F0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_005BE7F0(int,int,int,int); virtual int s4_005BE7F0(int,int,int,int); virtual int s5_005BE7F0(int,int,int,int); virtual int s6_005BE7F0(int,int,int,int); virtual int s7_005BE7F0(int,int,int,int); virtual int s8_005BE7F0(int,int,int,int); virtual int s9_005BE7F0(int,int,int,int); virtual int s10_005BE7F0(int,int,int,int); virtual int s11_005BE7F0(int,int,int,int); virtual int s12_005BE7F0(int,int,int,int); virtual int s13_005BE7F0(int,int,int,int); virtual int s14_005BE7F0(int,int,int,int); virtual int s15_005BE7F0(int,int,int,int); virtual int s16_005BE7F0(int,int,int,int); virtual int s17_005BE7F0(int,int,int,int); virtual int s18_005BE7F0(int,int,int,int); virtual int s19_005BE7F0(int,int,int,int); virtual int s20_005BE7F0(int,int,int,int); virtual int s21_005BE7F0(int,int,int,int); virtual int s22_005BE7F0(int,int,int,int); virtual int s23_005BE7F0(int,int,int,int); virtual int s24_005BE7F0(int,int,int,int); virtual int s25_005BE7F0(int,int,int,int); virtual int s26_005BE7F0(int,int,int,int); virtual int s27_005BE7F0(int,int,int,int); virtual int s28_005BE7F0(int,int,int,int); virtual int s29_005BE7F0(int,int,int,int); virtual int s30_005BE7F0(int,int,int,int); virtual int s31_005BE7F0(int,int,int,int); virtual int s32_005BE7F0(int,int,int,int); virtual int s33_005BE7F0(int,int,int,int); virtual int s34_005BE7F0(int,int,int,int); virtual int s35_005BE7F0(int,int,int,int); virtual int s36_005BE7F0(int,int,int,int); virtual int s37_005BE7F0(int,int,int,int); virtual int s38_005BE7F0(int,int,int,int); virtual int s39_005BE7F0(int,int,int,int); virtual int s40_005BE7F0(int,int,int,int); virtual int s41_005BE7F0(int,int,int,int); virtual int s42_005BE7F0(int,int,int,int); virtual int s43_005BE7F0(int,int,int,int); virtual int s44_005BE7F0(int,int,int,int); virtual int s45_005BE7F0(int,int,int,int); virtual int s46_005BE7F0(int,int,int,int); virtual int s47_005BE7F0(int,int,int,int); virtual int s48_005BE7F0(int,int,int,int); virtual int s49_005BE7F0(int,int,int,int); virtual int s50_005BE7F0(int,int,int,int); virtual int s51_005BE7F0(int,int,int,int); virtual int s52_005BE7F0(int,int,int,int); virtual int s53_005BE7F0(int,int,int,int); virtual int s54_005BE7F0(int,int,int,int); virtual int s55_005BE7F0(int,int,int,int); virtual int s56_005BE7F0(int,int,int,int); virtual int s57_005BE7F0(int,int,int,int); virtual int s58_005BE7F0(int,int,int,int); virtual int s59_005BE7F0(int,int,int,int); virtual int s60_005BE7F0(int,int,int,int); virtual int s61_005BE7F0(int,int,int,int); virtual int s62_005BE7F0(int,int,int,int); virtual int s63_005BE7F0(int,int,int,int); virtual int s64_005BE7F0(int,int,int,int); virtual int s65_005BE7F0(int,int,int,int); virtual int s66_005BE7F0(int,int,int,int); virtual int s67_005BE7F0(int,int,int,int); virtual int s68_005BE7F0(int,int,int,int); virtual int s69_005BE7F0(int,int,int,int); virtual int s70_005BE7F0(int,int,int,int); virtual int s71_005BE7F0(int,int,int,int); virtual int s72_005BE7F0(int,int,int,int); virtual int s73_005BE7F0(int,int,int,int); virtual int s74_005BE7F0(int,int,int,int); virtual int s75_005BE7F0(int,int,int,int); virtual int s76_005BE7F0(int,int,int,int); virtual int s77_005BE7F0(int,int,int,int); virtual int s78_005BE7F0(int,int,int,int); virtual int s79_005BE7F0(int,int,int,int); virtual int s80_005BE7F0(int,int,int,int); virtual int s81_005BE7F0(int,int,int,int); virtual int s82_005BE7F0(int,int,int,int); virtual int s83_005BE7F0(int,int,int,int); virtual int s84_005BE7F0(int,int,int,int); virtual int s85_005BE7F0(int,int,int,int); virtual int s86_005BE7F0(int,int,int,int); virtual int s87_005BE7F0(int,int,int,int); virtual int s88_005BE7F0(int,int,int,int); virtual int s89_005BE7F0(int,int,int,int); virtual int s90_005BE7F0(int,int,int,int); virtual int s91_005BE7F0(int,int,int,int); virtual int s92_005BE7F0(int,int,int,int); virtual int s93_005BE7F0(int,int,int,int); virtual int s94_005BE7F0(int,int,int,int); virtual int s95_005BE7F0(int,int,int,int); virtual int s96_005BE7F0(int,int,int,int); virtual int s97_005BE7F0(int,int,int,int); virtual int s98_005BE7F0(int,int,int,int); virtual int s99_005BE7F0(int,int,int,int); virtual int s100_005BE7F0(int,int,int,int); virtual int s101_005BE7F0(int,int,int,int); virtual int s102_005BE7F0(int,int,int,int); virtual int s103_005BE7F0(int,int,int,int); virtual int s104_005BE7F0(int,int,int,int); virtual int s105_005BE7F0(int,int,int,int); virtual int s106_005BE7F0(int,int,int,int); virtual int s107_005BE7F0(int,int,int,int); virtual int s108_005BE7F0(int,int,int,int); virtual int s109_005BE7F0(int,int,int,int); virtual int s110_005BE7F0(int,int,int,int); virtual int s111_005BE7F0(int,int,int,int); virtual int s112_005BE7F0(int,int,int,int); virtual int s113_005BE7F0(int,int,int,int); virtual int s114_005BE7F0(int,int,int,int); virtual int s115_005BE7F0(int,int,int,int); virtual int s116_005BE7F0(int,int,int,int); virtual int s117_005BE7F0(int,int,int,int); virtual int s118_005BE7F0(int,int,int,int); virtual int s119_005BE7F0(int,int,int,int); virtual int s120_005BE7F0(int,int,int,int); virtual int s121_005BE7F0(int,int,int,int); virtual int s122_005BE7F0(int,int,int,int); virtual int s123_005BE7F0(int,int,int,int); virtual int s124_005BE7F0(int,int,int,int); virtual int s125_005BE7F0(int,int,int,int); virtual int s126_005BE7F0(int,int,int,int); virtual int s127_005BE7F0(int,int,int,int); };
#define VC0_005BE7F0(o,n) ((V0_005BE7F0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_005BE7F0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_005BE7F0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_005BE7F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_005BE7F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#pragma code_seg(".text$005BE7F0")
undefined1 __fastcall FUN_005be7f0_005BE7F0(int *arg1, int _edx, int arg2, int *arg3)
{
    switch (arg2)
    {
        case 1:
        *arg3 = (int)arg1;
        VC0_005BE7F0(arg1,1);
        return 1;
        case 0x2c279933:
        *arg3 = arg1 != 0 ? (int)(arg1 + 1) : 0;
        VC0_005BE7F0(arg1,1);
        return 1;
    }
    return 0;
}
#pragma code_seg()
