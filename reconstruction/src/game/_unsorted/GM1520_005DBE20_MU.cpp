//@@block 005DBE20
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005DBE20; typedef unsigned int undefined4; typedef unsigned long long undefined5_005DBE20;
typedef unsigned long long undefined6_005DBE20; typedef unsigned long long undefined7_005DBE20; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005DBE20; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005DBE20; typedef unsigned int uint3_005DBE20;
typedef int code(...); typedef long double float10_005DBE20; typedef unsigned short wchar16_005DBE20; typedef int bool32_005DBE20;
typedef unsigned int dword_005DBE20; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005DBE20;
typedef struct _iobuf_005DBE20 FILE; typedef int BOOL; typedef struct _tiddata_005DBE20 *_ptiddata_005DBE20; void int3_005DBE20(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_005DBE20)(x))
#define SUB12(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_005DBE20)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_005DBE20)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_005DBE20)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_005DBE20)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_005DBE20)(x))
#define SUB22(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_005DBE20)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_005DBE20)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_005DBE20)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_005DBE20)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_005DBE20)(x))
#define SUB32(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_005DBE20)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_005DBE20)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_005DBE20)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_005DBE20)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_005DBE20)(x))
#define SUB42(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_005DBE20)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_005DBE20)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_005DBE20)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_005DBE20)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_005DBE20)(x))
#define SUB52(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_005DBE20)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_005DBE20)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_005DBE20)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_005DBE20)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_005DBE20)((a)+(b))<(ulonglong_005DBE20)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_005DBE20)(x))
#define SUB62(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_005DBE20)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_005DBE20)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_005DBE20)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_005DBE20)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_005DBE20)((a)+(b))<(ulonglong_005DBE20)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_005DBE20)(x))
#define SUB72(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_005DBE20)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_005DBE20)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_005DBE20)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_005DBE20)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_005DBE20)((a)+(b))<(ulonglong_005DBE20)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_005DBE20)(x))
#define SUB82(x,o) ((ushort)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_005DBE20)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_005DBE20)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_005DBE20)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_005DBE20)((ulonglong_005DBE20)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_005DBE20)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_005DBE20)((a)+(b))<(ulonglong_005DBE20)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 * __fastcall FUN_005d9e70_005DBE20(undefined4 *arg1, int _edx, undefined4 *arg2, undefined4 arg3);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 * __fastcall FUN_005d9f00_005DBE20(undefined4 *arg1, int _edx, undefined4 *arg2, undefined4 arg3, undefined4 arg4);
int *  FUN_005d9fa0_005DBE20(int *arg1);
int *  FUN_005da170_005DBE20(int *arg1);
int *  FUN_005da1c0_005DBE20(int *arg1);
int *  FUN_005da240_005DBE20(int *arg1);
int *  FUN_005da2a0_005DBE20(int *arg1, int arg2);
int *  FUN_005da710_005DBE20(int *arg1);
int *  FUN_005da8c0_005DBE20(int *arg1, int arg2);
void  FUN_005da930_005DBE20(float *arg1, char *arg2);
void  FUN_005daa80_005DBE20(int *arg1, undefined1 *arg2);
void  FUN_005daae0_005DBE20(undefined4 *arg1, uint *arg2, int arg3, int arg4, int arg5, uint *arg6, int arg7);
int * __fastcall FUN_005daef0_005DBE20(int *arg1, int _edx, int *arg2);
void  FUN_005db040_005DBE20(int arg1, int arg2, undefined4 arg3);
int  FUN_005db070_005DBE20(int arg1, int arg2, int arg3);
int  FUN_005db0c0_005DBE20(int arg1, int arg2, int arg3);
undefined4 * __fastcall FUN_005db110_005DBE20(undefined4 *arg1, int _edx, int *arg2);
int *  FUN_005db190_005DBE20(int *arg1);
int  FUN_005db220_005DBE20(int arg1, int arg2, int arg3);
int  FUN_005db250_005DBE20(int arg1, int arg2, undefined4 arg3);
int *  FUN_005db350_005DBE20(int *arg1);
int *  FUN_005db3c0_005DBE20(int *arg1, int *arg2);
int *  FUN_005db4b0_005DBE20(int *arg1);
int *  FUN_005db520_005DBE20(int *arg1);
int *  FUN_005db5d0_005DBE20(int *arg1);
undefined4 __fastcall FUN_005db690_005DBE20(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_005db6f0_005DBE20(uint *arg1, int _edx, uint arg2, undefined4 arg3, undefined4 arg4, uint arg5, char arg6);
void __fastcall FUN_005db800_005DBE20(int arg1, int _edx, int arg2, uint arg3, undefined4 arg4);
/* WARNING: Removing unreachable block (ram,0x005dba49) */ int *  FUN_005db9b0_005DBE20(int *arg1);
int *  FUN_005dbae0_005DBE20(int *arg1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4  FUN_005dbdc0_005DBE20(undefined4 arg1);
undefined1  FUN_005dbe20_005DBE20(int *arg1, int *arg2, undefined4 *arg3);
undefined1  FUN_005dbea0_005DBE20(int *arg1, int *arg2, undefined4 *arg3);
undefined4 *  FUN_005dbf30_005DBE20(int *arg1);
int *  FUN_005dbfe0_005DBE20(undefined4 arg1);
char  FUN_005dc070_005DBE20(undefined4 arg1, undefined4 *arg2);
uint FUN_00411870_005DBE20(...);
uint FUN_00413e60_005DBE20(...);
uint FUN_004610a0_005DBE20(...);
uint FUN_00461120_005DBE20(...);
uint FUN_004618e0_005DBE20(...);
uint FUN_00464130_005DBE20(...);
uint FUN_00478140_005DBE20(...);
uint FUN_004a46f0_005DBE20(...);
uint FUN_004ac040_005DBE20(...);
uint FUN_005d3740_005DBE20(...);
uint FUN_005d9670_005DBE20(...);
uint FUN_005d9730_005DBE20(...);
uint FUN_005d9c30_005DBE20(...);
uint FUN_005d9c90_005DBE20(...);
uint FUN_005d9db0_005DBE20(...);
uint FUN_005da650_005DBE20(...);
uint FUN_005da680_005DBE20(...);
uint FUN_005db590_005DBE20(...);
uint FUN_005db940_005DBE20(...);
uint FUN_005dbc40_005DBE20(...);
uint FUN_005e55e0_005DBE20(...);
uint FUN_005f4480_005DBE20(...);
uint FUN_005f4760_005DBE20(...);
uint FUN_00638e80_005DBE20(...);
uint FUN_006bdf10_005DBE20(...);
uint FUN_00710b40_005DBE20(...);
uint FUN_008793ec_005DBE20(...);
uint FUN_0088fef8_005DBE20(...);
uint FUN_0088fefb_005DBE20(...);
uint FUN_0088ff0a_005DBE20(...);
uint FUN_00890181_005DBE20(...);
uint FUN_00890279_005DBE20(...);
uint FUN_0089045a_005DBE20(...);
uint FUN_008905c4_005DBE20(...);
uint FUN_008905f0_005DBE20(...);
uint FUN_0090cf54_005DBE20(...);
uint FUN_0090cf63_005DBE20(...);
uint FUN_0090ddf1_005DBE20(...);
uint FUN_009b2c1c_005DBE20(...);
extern undefined DAT_00000004_005DBE20;
extern undefined DAT_00989680_005DBE20;
extern undefined DAT_00b207e4_005DBE20;
extern undefined DAT_00b23044_005DBE20;
extern undefined DAT_00b43ca8_005DBE20;
extern undefined PTR_FUN_00aa2b0c_005DBE20;
extern undefined PTR_FUN_00aa2b10_005DBE20;

/* mac: cSC4AutoLoadStream::cSC4AutoLoadStream (mac 0002bcc8, fp) */

struct V0_005DBE20 { virtual int s0_005DBE20(); virtual int s1(); virtual int s2(); virtual int s3_005DBE20(); virtual int s4_005DBE20(); virtual int s5_005DBE20(); virtual int s6_005DBE20(); virtual int s7_005DBE20(); virtual int s8_005DBE20(); virtual int s9_005DBE20(); virtual int s10_005DBE20(); virtual int s11_005DBE20(); virtual int s12_005DBE20(); virtual int s13_005DBE20(); virtual int s14_005DBE20(); virtual int s15_005DBE20(); virtual int s16_005DBE20(); virtual int s17_005DBE20(); virtual int s18_005DBE20(); virtual int s19_005DBE20(); virtual int s20_005DBE20(); virtual int s21_005DBE20(); virtual int s22_005DBE20(); virtual int s23_005DBE20(); virtual int s24_005DBE20(); virtual int s25_005DBE20(); virtual int s26_005DBE20(); virtual int s27_005DBE20(); virtual int s28_005DBE20(); virtual int s29_005DBE20(); virtual int s30_005DBE20(); virtual int s31_005DBE20(); virtual int s32_005DBE20(); virtual int s33_005DBE20(); virtual int s34_005DBE20(); virtual int s35_005DBE20(); virtual int s36_005DBE20(); virtual int s37_005DBE20(); virtual int s38_005DBE20(); virtual int s39_005DBE20(); virtual int s40_005DBE20(); virtual int s41_005DBE20(); virtual int s42_005DBE20(); virtual int s43_005DBE20(); virtual int s44_005DBE20(); virtual int s45_005DBE20(); virtual int s46_005DBE20(); virtual int s47_005DBE20(); virtual int s48_005DBE20(); virtual int s49_005DBE20(); virtual int s50_005DBE20(); virtual int s51_005DBE20(); virtual int s52_005DBE20(); virtual int s53_005DBE20(); virtual int s54_005DBE20(); virtual int s55_005DBE20(); virtual int s56_005DBE20(); virtual int s57_005DBE20(); virtual int s58_005DBE20(); virtual int s59_005DBE20(); virtual int s60_005DBE20(); virtual int s61_005DBE20(); virtual int s62_005DBE20(); virtual int s63_005DBE20(); virtual int s64_005DBE20(); virtual int s65_005DBE20(); virtual int s66_005DBE20(); virtual int s67_005DBE20(); virtual int s68_005DBE20(); virtual int s69_005DBE20(); virtual int s70_005DBE20(); virtual int s71_005DBE20(); virtual int s72_005DBE20(); virtual int s73_005DBE20(); virtual int s74_005DBE20(); virtual int s75_005DBE20(); virtual int s76_005DBE20(); virtual int s77_005DBE20(); virtual int s78_005DBE20(); virtual int s79_005DBE20(); virtual int s80_005DBE20(); virtual int s81_005DBE20(); virtual int s82_005DBE20(); virtual int s83_005DBE20(); virtual int s84_005DBE20(); virtual int s85_005DBE20(); virtual int s86_005DBE20(); virtual int s87_005DBE20(); virtual int s88_005DBE20(); virtual int s89_005DBE20(); virtual int s90_005DBE20(); virtual int s91_005DBE20(); virtual int s92_005DBE20(); virtual int s93_005DBE20(); virtual int s94_005DBE20(); virtual int s95_005DBE20(); virtual int s96_005DBE20(); virtual int s97_005DBE20(); virtual int s98_005DBE20(); virtual int s99_005DBE20(); virtual int s100_005DBE20(); virtual int s101_005DBE20(); virtual int s102_005DBE20(); virtual int s103_005DBE20(); virtual int s104_005DBE20(); virtual int s105_005DBE20(); virtual int s106_005DBE20(); virtual int s107_005DBE20(); virtual int s108_005DBE20(); virtual int s109_005DBE20(); virtual int s110_005DBE20(); virtual int s111_005DBE20(); virtual int s112_005DBE20(); virtual int s113_005DBE20(); virtual int s114_005DBE20(); virtual int s115_005DBE20(); virtual int s116_005DBE20(); virtual int s117_005DBE20(); virtual int s118_005DBE20(); virtual int s119_005DBE20(); virtual int s120_005DBE20(); virtual int s121_005DBE20(); virtual int s122_005DBE20(); virtual int s123_005DBE20(); virtual int s124_005DBE20(); virtual int s125_005DBE20(); virtual int s126_005DBE20(); virtual int s127_005DBE20(); };
struct V1_005DBE20 { virtual int s0_005DBE20(int); virtual int s1(int); virtual int s2(int); virtual int s3_005DBE20(int); virtual int s4_005DBE20(int); virtual int s5_005DBE20(int); virtual int s6_005DBE20(int); virtual int s7_005DBE20(int); virtual int s8_005DBE20(int); virtual int s9_005DBE20(int); virtual int s10_005DBE20(int); virtual int s11_005DBE20(int); virtual int s12_005DBE20(int); virtual int s13_005DBE20(int); virtual int s14_005DBE20(int); virtual int s15_005DBE20(int); virtual int s16_005DBE20(int); virtual int s17_005DBE20(int); virtual int s18_005DBE20(int); virtual int s19_005DBE20(int); virtual int s20_005DBE20(int); virtual int s21_005DBE20(int); virtual int s22_005DBE20(int); virtual int s23_005DBE20(int); virtual int s24_005DBE20(int); virtual int s25_005DBE20(int); virtual int s26_005DBE20(int); virtual int s27_005DBE20(int); virtual int s28_005DBE20(int); virtual int s29_005DBE20(int); virtual int s30_005DBE20(int); virtual int s31_005DBE20(int); virtual int s32_005DBE20(int); virtual int s33_005DBE20(int); virtual int s34_005DBE20(int); virtual int s35_005DBE20(int); virtual int s36_005DBE20(int); virtual int s37_005DBE20(int); virtual int s38_005DBE20(int); virtual int s39_005DBE20(int); virtual int s40_005DBE20(int); virtual int s41_005DBE20(int); virtual int s42_005DBE20(int); virtual int s43_005DBE20(int); virtual int s44_005DBE20(int); virtual int s45_005DBE20(int); virtual int s46_005DBE20(int); virtual int s47_005DBE20(int); virtual int s48_005DBE20(int); virtual int s49_005DBE20(int); virtual int s50_005DBE20(int); virtual int s51_005DBE20(int); virtual int s52_005DBE20(int); virtual int s53_005DBE20(int); virtual int s54_005DBE20(int); virtual int s55_005DBE20(int); virtual int s56_005DBE20(int); virtual int s57_005DBE20(int); virtual int s58_005DBE20(int); virtual int s59_005DBE20(int); virtual int s60_005DBE20(int); virtual int s61_005DBE20(int); virtual int s62_005DBE20(int); virtual int s63_005DBE20(int); virtual int s64_005DBE20(int); virtual int s65_005DBE20(int); virtual int s66_005DBE20(int); virtual int s67_005DBE20(int); virtual int s68_005DBE20(int); virtual int s69_005DBE20(int); virtual int s70_005DBE20(int); virtual int s71_005DBE20(int); virtual int s72_005DBE20(int); virtual int s73_005DBE20(int); virtual int s74_005DBE20(int); virtual int s75_005DBE20(int); virtual int s76_005DBE20(int); virtual int s77_005DBE20(int); virtual int s78_005DBE20(int); virtual int s79_005DBE20(int); virtual int s80_005DBE20(int); virtual int s81_005DBE20(int); virtual int s82_005DBE20(int); virtual int s83_005DBE20(int); virtual int s84_005DBE20(int); virtual int s85_005DBE20(int); virtual int s86_005DBE20(int); virtual int s87_005DBE20(int); virtual int s88_005DBE20(int); virtual int s89_005DBE20(int); virtual int s90_005DBE20(int); virtual int s91_005DBE20(int); virtual int s92_005DBE20(int); virtual int s93_005DBE20(int); virtual int s94_005DBE20(int); virtual int s95_005DBE20(int); virtual int s96_005DBE20(int); virtual int s97_005DBE20(int); virtual int s98_005DBE20(int); virtual int s99_005DBE20(int); virtual int s100_005DBE20(int); virtual int s101_005DBE20(int); virtual int s102_005DBE20(int); virtual int s103_005DBE20(int); virtual int s104_005DBE20(int); virtual int s105_005DBE20(int); virtual int s106_005DBE20(int); virtual int s107_005DBE20(int); virtual int s108_005DBE20(int); virtual int s109_005DBE20(int); virtual int s110_005DBE20(int); virtual int s111_005DBE20(int); virtual int s112_005DBE20(int); virtual int s113_005DBE20(int); virtual int s114_005DBE20(int); virtual int s115_005DBE20(int); virtual int s116_005DBE20(int); virtual int s117_005DBE20(int); virtual int s118_005DBE20(int); virtual int s119_005DBE20(int); virtual int s120_005DBE20(int); virtual int s121_005DBE20(int); virtual int s122_005DBE20(int); virtual int s123_005DBE20(int); virtual int s124_005DBE20(int); virtual int s125_005DBE20(int); virtual int s126_005DBE20(int); virtual int s127_005DBE20(int); };
struct V2_005DBE20 { virtual int s0_005DBE20(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_005DBE20(int,int); virtual int s4_005DBE20(int,int); virtual int s5_005DBE20(int,int); virtual int s6_005DBE20(int,int); virtual int s7_005DBE20(int,int); virtual int s8_005DBE20(int,int); virtual int s9_005DBE20(int,int); virtual int s10_005DBE20(int,int); virtual int s11_005DBE20(int,int); virtual int s12_005DBE20(int,int); virtual int s13_005DBE20(int,int); virtual int s14_005DBE20(int,int); virtual int s15_005DBE20(int,int); virtual int s16_005DBE20(int,int); virtual int s17_005DBE20(int,int); virtual int s18_005DBE20(int,int); virtual int s19_005DBE20(int,int); virtual int s20_005DBE20(int,int); virtual int s21_005DBE20(int,int); virtual int s22_005DBE20(int,int); virtual int s23_005DBE20(int,int); virtual int s24_005DBE20(int,int); virtual int s25_005DBE20(int,int); virtual int s26_005DBE20(int,int); virtual int s27_005DBE20(int,int); virtual int s28_005DBE20(int,int); virtual int s29_005DBE20(int,int); virtual int s30_005DBE20(int,int); virtual int s31_005DBE20(int,int); virtual int s32_005DBE20(int,int); virtual int s33_005DBE20(int,int); virtual int s34_005DBE20(int,int); virtual int s35_005DBE20(int,int); virtual int s36_005DBE20(int,int); virtual int s37_005DBE20(int,int); virtual int s38_005DBE20(int,int); virtual int s39_005DBE20(int,int); virtual int s40_005DBE20(int,int); virtual int s41_005DBE20(int,int); virtual int s42_005DBE20(int,int); virtual int s43_005DBE20(int,int); virtual int s44_005DBE20(int,int); virtual int s45_005DBE20(int,int); virtual int s46_005DBE20(int,int); virtual int s47_005DBE20(int,int); virtual int s48_005DBE20(int,int); virtual int s49_005DBE20(int,int); virtual int s50_005DBE20(int,int); virtual int s51_005DBE20(int,int); virtual int s52_005DBE20(int,int); virtual int s53_005DBE20(int,int); virtual int s54_005DBE20(int,int); virtual int s55_005DBE20(int,int); virtual int s56_005DBE20(int,int); virtual int s57_005DBE20(int,int); virtual int s58_005DBE20(int,int); virtual int s59_005DBE20(int,int); virtual int s60_005DBE20(int,int); virtual int s61_005DBE20(int,int); virtual int s62_005DBE20(int,int); virtual int s63_005DBE20(int,int); virtual int s64_005DBE20(int,int); virtual int s65_005DBE20(int,int); virtual int s66_005DBE20(int,int); virtual int s67_005DBE20(int,int); virtual int s68_005DBE20(int,int); virtual int s69_005DBE20(int,int); virtual int s70_005DBE20(int,int); virtual int s71_005DBE20(int,int); virtual int s72_005DBE20(int,int); virtual int s73_005DBE20(int,int); virtual int s74_005DBE20(int,int); virtual int s75_005DBE20(int,int); virtual int s76_005DBE20(int,int); virtual int s77_005DBE20(int,int); virtual int s78_005DBE20(int,int); virtual int s79_005DBE20(int,int); virtual int s80_005DBE20(int,int); virtual int s81_005DBE20(int,int); virtual int s82_005DBE20(int,int); virtual int s83_005DBE20(int,int); virtual int s84_005DBE20(int,int); virtual int s85_005DBE20(int,int); virtual int s86_005DBE20(int,int); virtual int s87_005DBE20(int,int); virtual int s88_005DBE20(int,int); virtual int s89_005DBE20(int,int); virtual int s90_005DBE20(int,int); virtual int s91_005DBE20(int,int); virtual int s92_005DBE20(int,int); virtual int s93_005DBE20(int,int); virtual int s94_005DBE20(int,int); virtual int s95_005DBE20(int,int); virtual int s96_005DBE20(int,int); virtual int s97_005DBE20(int,int); virtual int s98_005DBE20(int,int); virtual int s99_005DBE20(int,int); virtual int s100_005DBE20(int,int); virtual int s101_005DBE20(int,int); virtual int s102_005DBE20(int,int); virtual int s103_005DBE20(int,int); virtual int s104_005DBE20(int,int); virtual int s105_005DBE20(int,int); virtual int s106_005DBE20(int,int); virtual int s107_005DBE20(int,int); virtual int s108_005DBE20(int,int); virtual int s109_005DBE20(int,int); virtual int s110_005DBE20(int,int); virtual int s111_005DBE20(int,int); virtual int s112_005DBE20(int,int); virtual int s113_005DBE20(int,int); virtual int s114_005DBE20(int,int); virtual int s115_005DBE20(int,int); virtual int s116_005DBE20(int,int); virtual int s117_005DBE20(int,int); virtual int s118_005DBE20(int,int); virtual int s119_005DBE20(int,int); virtual int s120_005DBE20(int,int); virtual int s121_005DBE20(int,int); virtual int s122_005DBE20(int,int); virtual int s123_005DBE20(int,int); virtual int s124_005DBE20(int,int); virtual int s125_005DBE20(int,int); virtual int s126_005DBE20(int,int); virtual int s127_005DBE20(int,int); };
struct V3_005DBE20 { virtual int s0_005DBE20(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_005DBE20(int,int,int); virtual int s4_005DBE20(int,int,int); virtual int s5_005DBE20(int,int,int); virtual int s6_005DBE20(int,int,int); virtual int s7_005DBE20(int,int,int); virtual int s8_005DBE20(int,int,int); virtual int s9_005DBE20(int,int,int); virtual int s10_005DBE20(int,int,int); virtual int s11_005DBE20(int,int,int); virtual int s12_005DBE20(int,int,int); virtual int s13_005DBE20(int,int,int); virtual int s14_005DBE20(int,int,int); virtual int s15_005DBE20(int,int,int); virtual int s16_005DBE20(int,int,int); virtual int s17_005DBE20(int,int,int); virtual int s18_005DBE20(int,int,int); virtual int s19_005DBE20(int,int,int); virtual int s20_005DBE20(int,int,int); virtual int s21_005DBE20(int,int,int); virtual int s22_005DBE20(int,int,int); virtual int s23_005DBE20(int,int,int); virtual int s24_005DBE20(int,int,int); virtual int s25_005DBE20(int,int,int); virtual int s26_005DBE20(int,int,int); virtual int s27_005DBE20(int,int,int); virtual int s28_005DBE20(int,int,int); virtual int s29_005DBE20(int,int,int); virtual int s30_005DBE20(int,int,int); virtual int s31_005DBE20(int,int,int); virtual int s32_005DBE20(int,int,int); virtual int s33_005DBE20(int,int,int); virtual int s34_005DBE20(int,int,int); virtual int s35_005DBE20(int,int,int); virtual int s36_005DBE20(int,int,int); virtual int s37_005DBE20(int,int,int); virtual int s38_005DBE20(int,int,int); virtual int s39_005DBE20(int,int,int); virtual int s40_005DBE20(int,int,int); virtual int s41_005DBE20(int,int,int); virtual int s42_005DBE20(int,int,int); virtual int s43_005DBE20(int,int,int); virtual int s44_005DBE20(int,int,int); virtual int s45_005DBE20(int,int,int); virtual int s46_005DBE20(int,int,int); virtual int s47_005DBE20(int,int,int); virtual int s48_005DBE20(int,int,int); virtual int s49_005DBE20(int,int,int); virtual int s50_005DBE20(int,int,int); virtual int s51_005DBE20(int,int,int); virtual int s52_005DBE20(int,int,int); virtual int s53_005DBE20(int,int,int); virtual int s54_005DBE20(int,int,int); virtual int s55_005DBE20(int,int,int); virtual int s56_005DBE20(int,int,int); virtual int s57_005DBE20(int,int,int); virtual int s58_005DBE20(int,int,int); virtual int s59_005DBE20(int,int,int); virtual int s60_005DBE20(int,int,int); virtual int s61_005DBE20(int,int,int); virtual int s62_005DBE20(int,int,int); virtual int s63_005DBE20(int,int,int); virtual int s64_005DBE20(int,int,int); virtual int s65_005DBE20(int,int,int); virtual int s66_005DBE20(int,int,int); virtual int s67_005DBE20(int,int,int); virtual int s68_005DBE20(int,int,int); virtual int s69_005DBE20(int,int,int); virtual int s70_005DBE20(int,int,int); virtual int s71_005DBE20(int,int,int); virtual int s72_005DBE20(int,int,int); virtual int s73_005DBE20(int,int,int); virtual int s74_005DBE20(int,int,int); virtual int s75_005DBE20(int,int,int); virtual int s76_005DBE20(int,int,int); virtual int s77_005DBE20(int,int,int); virtual int s78_005DBE20(int,int,int); virtual int s79_005DBE20(int,int,int); virtual int s80_005DBE20(int,int,int); virtual int s81_005DBE20(int,int,int); virtual int s82_005DBE20(int,int,int); virtual int s83_005DBE20(int,int,int); virtual int s84_005DBE20(int,int,int); virtual int s85_005DBE20(int,int,int); virtual int s86_005DBE20(int,int,int); virtual int s87_005DBE20(int,int,int); virtual int s88_005DBE20(int,int,int); virtual int s89_005DBE20(int,int,int); virtual int s90_005DBE20(int,int,int); virtual int s91_005DBE20(int,int,int); virtual int s92_005DBE20(int,int,int); virtual int s93_005DBE20(int,int,int); virtual int s94_005DBE20(int,int,int); virtual int s95_005DBE20(int,int,int); virtual int s96_005DBE20(int,int,int); virtual int s97_005DBE20(int,int,int); virtual int s98_005DBE20(int,int,int); virtual int s99_005DBE20(int,int,int); virtual int s100_005DBE20(int,int,int); virtual int s101_005DBE20(int,int,int); virtual int s102_005DBE20(int,int,int); virtual int s103_005DBE20(int,int,int); virtual int s104_005DBE20(int,int,int); virtual int s105_005DBE20(int,int,int); virtual int s106_005DBE20(int,int,int); virtual int s107_005DBE20(int,int,int); virtual int s108_005DBE20(int,int,int); virtual int s109_005DBE20(int,int,int); virtual int s110_005DBE20(int,int,int); virtual int s111_005DBE20(int,int,int); virtual int s112_005DBE20(int,int,int); virtual int s113_005DBE20(int,int,int); virtual int s114_005DBE20(int,int,int); virtual int s115_005DBE20(int,int,int); virtual int s116_005DBE20(int,int,int); virtual int s117_005DBE20(int,int,int); virtual int s118_005DBE20(int,int,int); virtual int s119_005DBE20(int,int,int); virtual int s120_005DBE20(int,int,int); virtual int s121_005DBE20(int,int,int); virtual int s122_005DBE20(int,int,int); virtual int s123_005DBE20(int,int,int); virtual int s124_005DBE20(int,int,int); virtual int s125_005DBE20(int,int,int); virtual int s126_005DBE20(int,int,int); virtual int s127_005DBE20(int,int,int); };
struct V4_005DBE20 { virtual int s0_005DBE20(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_005DBE20(int,int,int,int); virtual int s4_005DBE20(int,int,int,int); virtual int s5_005DBE20(int,int,int,int); virtual int s6_005DBE20(int,int,int,int); virtual int s7_005DBE20(int,int,int,int); virtual int s8_005DBE20(int,int,int,int); virtual int s9_005DBE20(int,int,int,int); virtual int s10_005DBE20(int,int,int,int); virtual int s11_005DBE20(int,int,int,int); virtual int s12_005DBE20(int,int,int,int); virtual int s13_005DBE20(int,int,int,int); virtual int s14_005DBE20(int,int,int,int); virtual int s15_005DBE20(int,int,int,int); virtual int s16_005DBE20(int,int,int,int); virtual int s17_005DBE20(int,int,int,int); virtual int s18_005DBE20(int,int,int,int); virtual int s19_005DBE20(int,int,int,int); virtual int s20_005DBE20(int,int,int,int); virtual int s21_005DBE20(int,int,int,int); virtual int s22_005DBE20(int,int,int,int); virtual int s23_005DBE20(int,int,int,int); virtual int s24_005DBE20(int,int,int,int); virtual int s25_005DBE20(int,int,int,int); virtual int s26_005DBE20(int,int,int,int); virtual int s27_005DBE20(int,int,int,int); virtual int s28_005DBE20(int,int,int,int); virtual int s29_005DBE20(int,int,int,int); virtual int s30_005DBE20(int,int,int,int); virtual int s31_005DBE20(int,int,int,int); virtual int s32_005DBE20(int,int,int,int); virtual int s33_005DBE20(int,int,int,int); virtual int s34_005DBE20(int,int,int,int); virtual int s35_005DBE20(int,int,int,int); virtual int s36_005DBE20(int,int,int,int); virtual int s37_005DBE20(int,int,int,int); virtual int s38_005DBE20(int,int,int,int); virtual int s39_005DBE20(int,int,int,int); virtual int s40_005DBE20(int,int,int,int); virtual int s41_005DBE20(int,int,int,int); virtual int s42_005DBE20(int,int,int,int); virtual int s43_005DBE20(int,int,int,int); virtual int s44_005DBE20(int,int,int,int); virtual int s45_005DBE20(int,int,int,int); virtual int s46_005DBE20(int,int,int,int); virtual int s47_005DBE20(int,int,int,int); virtual int s48_005DBE20(int,int,int,int); virtual int s49_005DBE20(int,int,int,int); virtual int s50_005DBE20(int,int,int,int); virtual int s51_005DBE20(int,int,int,int); virtual int s52_005DBE20(int,int,int,int); virtual int s53_005DBE20(int,int,int,int); virtual int s54_005DBE20(int,int,int,int); virtual int s55_005DBE20(int,int,int,int); virtual int s56_005DBE20(int,int,int,int); virtual int s57_005DBE20(int,int,int,int); virtual int s58_005DBE20(int,int,int,int); virtual int s59_005DBE20(int,int,int,int); virtual int s60_005DBE20(int,int,int,int); virtual int s61_005DBE20(int,int,int,int); virtual int s62_005DBE20(int,int,int,int); virtual int s63_005DBE20(int,int,int,int); virtual int s64_005DBE20(int,int,int,int); virtual int s65_005DBE20(int,int,int,int); virtual int s66_005DBE20(int,int,int,int); virtual int s67_005DBE20(int,int,int,int); virtual int s68_005DBE20(int,int,int,int); virtual int s69_005DBE20(int,int,int,int); virtual int s70_005DBE20(int,int,int,int); virtual int s71_005DBE20(int,int,int,int); virtual int s72_005DBE20(int,int,int,int); virtual int s73_005DBE20(int,int,int,int); virtual int s74_005DBE20(int,int,int,int); virtual int s75_005DBE20(int,int,int,int); virtual int s76_005DBE20(int,int,int,int); virtual int s77_005DBE20(int,int,int,int); virtual int s78_005DBE20(int,int,int,int); virtual int s79_005DBE20(int,int,int,int); virtual int s80_005DBE20(int,int,int,int); virtual int s81_005DBE20(int,int,int,int); virtual int s82_005DBE20(int,int,int,int); virtual int s83_005DBE20(int,int,int,int); virtual int s84_005DBE20(int,int,int,int); virtual int s85_005DBE20(int,int,int,int); virtual int s86_005DBE20(int,int,int,int); virtual int s87_005DBE20(int,int,int,int); virtual int s88_005DBE20(int,int,int,int); virtual int s89_005DBE20(int,int,int,int); virtual int s90_005DBE20(int,int,int,int); virtual int s91_005DBE20(int,int,int,int); virtual int s92_005DBE20(int,int,int,int); virtual int s93_005DBE20(int,int,int,int); virtual int s94_005DBE20(int,int,int,int); virtual int s95_005DBE20(int,int,int,int); virtual int s96_005DBE20(int,int,int,int); virtual int s97_005DBE20(int,int,int,int); virtual int s98_005DBE20(int,int,int,int); virtual int s99_005DBE20(int,int,int,int); virtual int s100_005DBE20(int,int,int,int); virtual int s101_005DBE20(int,int,int,int); virtual int s102_005DBE20(int,int,int,int); virtual int s103_005DBE20(int,int,int,int); virtual int s104_005DBE20(int,int,int,int); virtual int s105_005DBE20(int,int,int,int); virtual int s106_005DBE20(int,int,int,int); virtual int s107_005DBE20(int,int,int,int); virtual int s108_005DBE20(int,int,int,int); virtual int s109_005DBE20(int,int,int,int); virtual int s110_005DBE20(int,int,int,int); virtual int s111_005DBE20(int,int,int,int); virtual int s112_005DBE20(int,int,int,int); virtual int s113_005DBE20(int,int,int,int); virtual int s114_005DBE20(int,int,int,int); virtual int s115_005DBE20(int,int,int,int); virtual int s116_005DBE20(int,int,int,int); virtual int s117_005DBE20(int,int,int,int); virtual int s118_005DBE20(int,int,int,int); virtual int s119_005DBE20(int,int,int,int); virtual int s120_005DBE20(int,int,int,int); virtual int s121_005DBE20(int,int,int,int); virtual int s122_005DBE20(int,int,int,int); virtual int s123_005DBE20(int,int,int,int); virtual int s124_005DBE20(int,int,int,int); virtual int s125_005DBE20(int,int,int,int); virtual int s126_005DBE20(int,int,int,int); virtual int s127_005DBE20(int,int,int,int); };
struct V5_005DBE20 { virtual int s0_005DBE20(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_005DBE20(int,int,int,int,int); virtual int s4_005DBE20(int,int,int,int,int); virtual int s5_005DBE20(int,int,int,int,int); virtual int s6_005DBE20(int,int,int,int,int); virtual int s7_005DBE20(int,int,int,int,int); virtual int s8_005DBE20(int,int,int,int,int); virtual int s9_005DBE20(int,int,int,int,int); virtual int s10_005DBE20(int,int,int,int,int); virtual int s11_005DBE20(int,int,int,int,int); virtual int s12_005DBE20(int,int,int,int,int); virtual int s13_005DBE20(int,int,int,int,int); virtual int s14_005DBE20(int,int,int,int,int); virtual int s15_005DBE20(int,int,int,int,int); virtual int s16_005DBE20(int,int,int,int,int); virtual int s17_005DBE20(int,int,int,int,int); virtual int s18_005DBE20(int,int,int,int,int); virtual int s19_005DBE20(int,int,int,int,int); virtual int s20_005DBE20(int,int,int,int,int); virtual int s21_005DBE20(int,int,int,int,int); virtual int s22_005DBE20(int,int,int,int,int); virtual int s23_005DBE20(int,int,int,int,int); virtual int s24_005DBE20(int,int,int,int,int); virtual int s25_005DBE20(int,int,int,int,int); virtual int s26_005DBE20(int,int,int,int,int); virtual int s27_005DBE20(int,int,int,int,int); virtual int s28_005DBE20(int,int,int,int,int); virtual int s29_005DBE20(int,int,int,int,int); virtual int s30_005DBE20(int,int,int,int,int); virtual int s31_005DBE20(int,int,int,int,int); virtual int s32_005DBE20(int,int,int,int,int); virtual int s33_005DBE20(int,int,int,int,int); virtual int s34_005DBE20(int,int,int,int,int); virtual int s35_005DBE20(int,int,int,int,int); virtual int s36_005DBE20(int,int,int,int,int); virtual int s37_005DBE20(int,int,int,int,int); virtual int s38_005DBE20(int,int,int,int,int); virtual int s39_005DBE20(int,int,int,int,int); virtual int s40_005DBE20(int,int,int,int,int); virtual int s41_005DBE20(int,int,int,int,int); virtual int s42_005DBE20(int,int,int,int,int); virtual int s43_005DBE20(int,int,int,int,int); virtual int s44_005DBE20(int,int,int,int,int); virtual int s45_005DBE20(int,int,int,int,int); virtual int s46_005DBE20(int,int,int,int,int); virtual int s47_005DBE20(int,int,int,int,int); virtual int s48_005DBE20(int,int,int,int,int); virtual int s49_005DBE20(int,int,int,int,int); virtual int s50_005DBE20(int,int,int,int,int); virtual int s51_005DBE20(int,int,int,int,int); virtual int s52_005DBE20(int,int,int,int,int); virtual int s53_005DBE20(int,int,int,int,int); virtual int s54_005DBE20(int,int,int,int,int); virtual int s55_005DBE20(int,int,int,int,int); virtual int s56_005DBE20(int,int,int,int,int); virtual int s57_005DBE20(int,int,int,int,int); virtual int s58_005DBE20(int,int,int,int,int); virtual int s59_005DBE20(int,int,int,int,int); virtual int s60_005DBE20(int,int,int,int,int); virtual int s61_005DBE20(int,int,int,int,int); virtual int s62_005DBE20(int,int,int,int,int); virtual int s63_005DBE20(int,int,int,int,int); virtual int s64_005DBE20(int,int,int,int,int); virtual int s65_005DBE20(int,int,int,int,int); virtual int s66_005DBE20(int,int,int,int,int); virtual int s67_005DBE20(int,int,int,int,int); virtual int s68_005DBE20(int,int,int,int,int); virtual int s69_005DBE20(int,int,int,int,int); virtual int s70_005DBE20(int,int,int,int,int); virtual int s71_005DBE20(int,int,int,int,int); virtual int s72_005DBE20(int,int,int,int,int); virtual int s73_005DBE20(int,int,int,int,int); virtual int s74_005DBE20(int,int,int,int,int); virtual int s75_005DBE20(int,int,int,int,int); virtual int s76_005DBE20(int,int,int,int,int); virtual int s77_005DBE20(int,int,int,int,int); virtual int s78_005DBE20(int,int,int,int,int); virtual int s79_005DBE20(int,int,int,int,int); virtual int s80_005DBE20(int,int,int,int,int); virtual int s81_005DBE20(int,int,int,int,int); virtual int s82_005DBE20(int,int,int,int,int); virtual int s83_005DBE20(int,int,int,int,int); virtual int s84_005DBE20(int,int,int,int,int); virtual int s85_005DBE20(int,int,int,int,int); virtual int s86_005DBE20(int,int,int,int,int); virtual int s87_005DBE20(int,int,int,int,int); virtual int s88_005DBE20(int,int,int,int,int); virtual int s89_005DBE20(int,int,int,int,int); virtual int s90_005DBE20(int,int,int,int,int); virtual int s91_005DBE20(int,int,int,int,int); virtual int s92_005DBE20(int,int,int,int,int); virtual int s93_005DBE20(int,int,int,int,int); virtual int s94_005DBE20(int,int,int,int,int); virtual int s95_005DBE20(int,int,int,int,int); virtual int s96_005DBE20(int,int,int,int,int); virtual int s97_005DBE20(int,int,int,int,int); virtual int s98_005DBE20(int,int,int,int,int); virtual int s99_005DBE20(int,int,int,int,int); virtual int s100_005DBE20(int,int,int,int,int); virtual int s101_005DBE20(int,int,int,int,int); virtual int s102_005DBE20(int,int,int,int,int); virtual int s103_005DBE20(int,int,int,int,int); virtual int s104_005DBE20(int,int,int,int,int); virtual int s105_005DBE20(int,int,int,int,int); virtual int s106_005DBE20(int,int,int,int,int); virtual int s107_005DBE20(int,int,int,int,int); virtual int s108_005DBE20(int,int,int,int,int); virtual int s109_005DBE20(int,int,int,int,int); virtual int s110_005DBE20(int,int,int,int,int); virtual int s111_005DBE20(int,int,int,int,int); virtual int s112_005DBE20(int,int,int,int,int); virtual int s113_005DBE20(int,int,int,int,int); virtual int s114_005DBE20(int,int,int,int,int); virtual int s115_005DBE20(int,int,int,int,int); virtual int s116_005DBE20(int,int,int,int,int); virtual int s117_005DBE20(int,int,int,int,int); virtual int s118_005DBE20(int,int,int,int,int); virtual int s119_005DBE20(int,int,int,int,int); virtual int s120_005DBE20(int,int,int,int,int); virtual int s121_005DBE20(int,int,int,int,int); virtual int s122_005DBE20(int,int,int,int,int); virtual int s123_005DBE20(int,int,int,int,int); virtual int s124_005DBE20(int,int,int,int,int); virtual int s125_005DBE20(int,int,int,int,int); virtual int s126_005DBE20(int,int,int,int,int); virtual int s127_005DBE20(int,int,int,int,int); };
#define VC0(o,n) ((V0_005DBE20*)(o))->s##n()
#define VC1(o,n,a0) ((V1_005DBE20*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_005DBE20*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_005DBE20*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_005DBE20*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_005DBE20*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct Key_BE20_005DBE20 { unsigned t, g, i; Key_BE20_005DBE20(unsigned a, unsigned b, unsigned c) : t(a), g(b), i(c) {} };
struct Res_BE20_005DBE20 { virtual bool QI(unsigned, void **); virtual int AddRef(); virtual int Release(); virtual void d3_005DBE20(); virtual void d4_005DBE20(); virtual void Close(); };
struct IStr_BE20_005DBE20 { virtual bool QI(unsigned, void **); virtual int AddRef(); virtual int Release();
    virtual void d3_005DBE20(); virtual void d4_005DBE20(); virtual void d5_005DBE20(); virtual void d6_005DBE20(); virtual void d7_005DBE20(); virtual void d8_005DBE20(); virtual void d9_005DBE20(); virtual void d10_005DBE20();
    virtual void d11_005DBE20(); virtual void d12_005DBE20(); virtual void d13_005DBE20(); virtual void d14_005DBE20(); virtual void d15(); virtual void d16(); virtual void d17_005DBE20(); virtual void d18_005DBE20();
    virtual void d19_005DBE20(); virtual void d20_005DBE20(); virtual void d21_005DBE20(); virtual void d22_005DBE20(); virtual void d23_005DBE20(); virtual bool Get(void *); };
struct DB_BE20_005DBE20 { virtual void d0_005DBE20(); virtual void d1_005DBE20(); virtual void d2_005DBE20(); virtual void d3_005DBE20(); virtual void d4_005DBE20(); virtual void d5_005DBE20(); virtual void d6_005DBE20(); virtual void d7_005DBE20(); virtual void d8_005DBE20(); virtual void d9_005DBE20(); virtual void d10_005DBE20();
    virtual void d11_005DBE20(); virtual void d12_005DBE20(); virtual void d13_005DBE20(); virtual void d14_005DBE20(); virtual void d15(); virtual void d16(); virtual void d17_005DBE20(); virtual void d18_005DBE20();
    virtual void d19_005DBE20(); virtual void d20_005DBE20(); virtual bool Open(const Key_BE20_005DBE20 &, Res_BE20_005DBE20 **, bool); };
#pragma code_seg(".text$005DBE20")
bool __cdecl FUN_005dbe20_005DBE20(DB_BE20_005DBE20 *db, unsigned group, unsigned inst, void *out)
{
    bool r = false;
    Key_BE20_005DBE20 key(0x2026960b, group, inst);
    Res_BE20_005DBE20 *res;
    if (db->Open(key, &res, true))
    {
        IStr_BE20_005DBE20 *str;
        if (res->QI(0xc56b8f08, (void **)&str))
        {
            r = str->Get(out);
            str->Release();
        }
        res->Close();
        res->Release();
    }
    return r;
}
#pragma code_seg()




