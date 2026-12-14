typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf_0074B6A0 FILE; typedef int BOOL; typedef struct _tiddata_0074B6A0 *_ptiddata; void int3();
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
uint __fastcall FUN_00741b80(int arg1, int _edx, uint arg2);
uint  FUN_007438c0(int *arg1, int *arg2, int *arg3, int *arg4);
uint  FUN_00743a10(undefined4 arg1, undefined4 arg2, int arg3);
/* WARNING: Instruction at (ram,0x00746350) overlaps instruction at (ram,0x0074634f) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int __fastcall FUN_0074634f(int arg1, int arg2);
uint __fastcall FUN_00749310(int *arg1, int _edx, uint arg2, int arg3);
undefined4 __fastcall FUN_0074a470(uint arg1, int _edx, int *arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0074b6a0();
undefined4 __fastcall FUN_0074c0f0(int *arg1, int _edx, char arg2);
undefined4 __fastcall FUN_00750aa0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00751780(int arg1, int _edx, int *arg2, undefined4 arg3, char arg4);
void  FUN_00755c50();
uint FUN_004495c0(...);
uint FUN_0045d460(...);
uint FUN_00497520(...);
uint FUN_004d8b90(...);
uint FUN_004f0940(...);
uint FUN_004fb6c0(...);
uint FUN_005f4620(...);
uint FUN_005fd390(...);
uint FUN_005fd3c0(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_005ff510(...);
uint FUN_005ffcc0(...);
uint FUN_006db440(...);
uint FUN_006db4a0(...);
uint FUN_007404e0(...);
uint FUN_00740550(...);
uint FUN_007405a0(...);
uint FUN_007409b0(...);
uint FUN_00740a20(...);
uint FUN_00741660(...);
uint FUN_00741de0(...);
uint FUN_00743210(...);
uint FUN_00743400(...);
uint FUN_00745020(...);
uint FUN_00745980(...);
uint FUN_00747b20(...);
uint FUN_007490b0(...);
uint FUN_00749fa0(...);
uint FUN_0074a390(...);
uint FUN_0074ab60(...);
uint FUN_0074ad20(...);
uint FUN_0074b460(...);
uint FUN_00750600(...);
uint FUN_008793ec(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_00913761(...);
uint FUN_00913c46(...);
uint FUN_00915e0b(...);
uint FUN_00915eb5(...);
uint FUN_009eef04(...);
extern undefined DAT_00b0d57c;
extern undefined DAT_00b0d580;
extern undefined DAT_00b0d584;
extern undefined DAT_00b0d588;
extern undefined DAT_00b0d58c;
extern undefined DAT_00b0d590;
extern undefined DAT_00b0d5d4;
extern undefined DAT_00b0d5d8;
extern undefined DAT_00b0d5dc;
extern undefined DAT_00b0d5e0;
extern undefined DAT_00b0d5e4;
extern undefined DAT_00b0d5e8;
extern undefined DAT_00b0d5ec;
extern undefined DAT_00b0d5f0;
extern undefined DAT_00b0d5f4;
extern undefined DAT_00b0d5f8;
extern undefined DAT_00b0d5fc;
extern undefined DAT_00b0d604;
extern undefined DAT_00b0d608;
extern undefined DAT_00b0d60c;
extern undefined DAT_00b0d610;
extern undefined DAT_00b0d614;
extern undefined DAT_00b0d618;
extern undefined DAT_00b0d61c;
extern undefined DAT_00b0d620;
extern undefined DAT_00b0d67c;
extern undefined DAT_00b0d680;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b4b3f0;
extern undefined DAT_00b4b3f4;
extern undefined DAT_00b4b3f8;
extern undefined DAT_00b4b3fc;
extern undefined DAT_00b4b400;
extern undefined DAT_00b4b404;
extern undefined DAT_00b4bc5d;
extern undefined DAT_00b4bc90;
extern undefined DAT_00b4bcf8;
extern undefined DAT_00b4bd04;
extern undefined DAT_00b4bd10;
extern undefined DAT_00b4bd1c;
extern undefined DAT_00b4bd28;
extern undefined DAT_00b4bd34;
extern undefined DAT_00b4bd40[];
extern undefined DAT_00b4bd4c;
extern undefined DAT_00b4bd8c;
extern undefined DAT_00b4bd8d;
extern undefined PTR_DAT_00b0d624;
extern undefined PTR_DAT_00b0d628;
extern undefined _DAT_00b0d614;
extern undefined _DAT_00b4bcf0;
typedef uint unkbyte10;

float10 fcos(...); float10 fsin(...);



/* mac: cSTETerrain::GetEdgeSharedWithNeighboringCity (mac 004df338, fp) */












/* mac: cSTETerrain::DoMessage (mac 004ebef0, const) */



/* mac: cSTETerrain::ReadTuningParameters (mac 004e58b6, const) */
#pragma code_seg(".text$0074B6A0")
struct V_0074b6a0_0074B6A0 {
  virtual int v0(); virtual int v1(); virtual int s2(); virtual int v3(); virtual int v4();
  virtual int v5(); virtual int v6(); virtual int *s7(); virtual int v8(); virtual int s9(uint);
};
struct RM_0074b6a0_0074B6A0 {
  virtual int v0(); virtual int v1(); virtual int vfn_0x8();
  virtual char vfn_0xc(int *, uint, V_0074b6a0_0074B6A0 **, int, int);
};
struct TC_005f4620_1_0074B6A0 { void FUN_005f4620(int); };
#define F_0074B6A0(x) (*(float *)&(x))
#define R_0074B6A0 (*(float **)DAT_00b4bd40)
void FUN_0074b6a0()
{
  char c1;
  char b;
  V_0074b6a0_0074B6A0 *iface;
  int loc_c [3];
  int *pi2;
  int i3;

  loc_c[0] = 0x6534284a;
  loc_c[1] = 0x88cd66e9;
  loc_c[2] = 1;
  c1 = (*(RM_0074b6a0_0074B6A0 **)&DAT_00b43ca8)->vfn_0xc(loc_c,0xa52160f5,&iface,0,0);
  if (c1 != '\0') {
    pi2 = iface->s7();
    FUN_005ff510(pi2,0x89a312c2,&DAT_00b4bc90);
    FUN_0074b460();
    FUN_005ffcc0(pi2,0x48cd7b20,&DAT_00b4bcf8);
    FUN_005fd4f0(pi2,0x48cd7b26,&DAT_00b0d5dc);
    FUN_005fd4f0(pi2,0x48cd7b27,&DAT_00b0d5e0);
    FUN_005fd4f0(pi2,0x48cd7b21,&DAT_00b4b404);
    if (F_0074B6A0(DAT_00b4b404) < F_0074B6A0(DAT_00b0d5e0)) {
      *(int *)&DAT_00b4b404 = *(int *)&DAT_00b0d5e0;
    }
    FUN_005fd4f0(pi2,0x48cd7b2a,&DAT_00b0d5e4);
    if (F_0074B6A0(DAT_00b0d5e4) < F_0074B6A0(DAT_00b0d5e0)) {
      *(int *)&DAT_00b0d5e4 = *(int *)&DAT_00b0d5e0;
    }
    FUN_005ffcc0(pi2,0x48cd7b22,&DAT_00b4bd04);
    FUN_005ffcc0(pi2,0x48cd7b23,&DAT_00b4bd10);
    FUN_005ffcc0(pi2,0x48cd7b24,&DAT_00b4bd1c);
    FUN_005ffcc0(pi2,0x48cd7b25,&DAT_00b4bd28);
    FUN_005fd4f0(pi2,0x48cd7b28,&DAT_00b0d5e8);
    FUN_005fd4f0(pi2,0x48cd7b30,&DAT_00b4b400);
    FUN_005fd4f0(pi2,0x48cd7b31,&DAT_00b4b3fc);
    FUN_005fd480(pi2,0x48cd7b40,&DAT_00b4b3f8);
    FUN_005fd480(pi2,0x48cd7b41,&DAT_00b4b3f4);
    FUN_005fd480(pi2,0x48cd7b42,&DAT_00b4b3f0);
    FUN_005ffcc0(pi2,0x48cd7b43,&DAT_00b4bd34);
    FUN_005fd480(pi2,0x48cd7b50,&DAT_00b0d5f0);
    FUN_005fd4f0(pi2,0x48cd7b51,&DAT_00b0d5f4);
    FUN_005fd4f0(pi2,0x48cd7b52,&DAT_00b0d5fc);
    FUN_005fd4f0(pi2,0x48cd7b53,&DAT_00b0d5f8);
    FUN_005fd480(pi2,0x48cd7b54,&DAT_00b0d604);
    FUN_005fd4f0(pi2,0x69ac5640,&DAT_00b0d5d4);
    FUN_005fd4f0(pi2,0x69ac5641,&DAT_00b0d5d8);
    FUN_005fd480(pi2,0x48cd7b60,&DAT_00b0d60c);
    FUN_005fd480(pi2,0x48cd7b64,&DAT_00b0d610);
    FUN_005fd4f0(pi2,0x48cd7b65,&DAT_00b0d620);
    FUN_005fd4f0(pi2,0x48cd7b61,&DAT_00b0d614);
    F_0074B6A0(DAT_00b0d614) = F_0074B6A0(DAT_00b0d614) * 6.0f;
    FUN_005fd4f0(pi2,0x48cd7b62,&DAT_00b0d618);
    FUN_005fd4f0(pi2,0x48cd7b63,&DAT_00b0d61c);
    FUN_005fd4f0(pi2,0x48cd7b70,&DAT_00b0d57c);
    FUN_005fd4f0(pi2,0x48cd7b71,&DAT_00b0d580);
    FUN_005fd4f0(pi2,0x48cd7b72,&DAT_00b0d584);
    FUN_005fd4f0(pi2,0x48cd7b73,&DAT_00b0d588);
    FUN_005fd3c0(pi2,0xa9c283d0,&DAT_00b0d58c);
    FUN_005fd4f0(pi2,0xa9c283d1,&DAT_00b0d590);
    FUN_005fd3c0(pi2,0x48cd7b80,&b);
    DAT_00b4bc5d = b != '\0';
    FUN_005fd3c0(pi2,0x48cd7b81,&b);
    DAT_00b0d608 = b != '\0';
    FUN_005ffcc0(pi2,0x48cd7ba0,&DAT_00b4bd40);
    R_0074B6A0[0] = R_0074B6A0[0] * 0.017453293005625408;
    R_0074B6A0[1] = R_0074B6A0[1] * 0.017453293005625408;
    R_0074B6A0[2] = R_0074B6A0[2] * 0.017453293005625408;
    R_0074B6A0[3] = R_0074B6A0[3] * 0.017453293005625408;
    R_0074B6A0[4] = R_0074B6A0[4] * 0.017453293005625408;
    FUN_005fd480(pi2,0x89861864,&PTR_DAT_00b0d624);
    *(uint *)&PTR_DAT_00b0d628 = *(uint *)&PTR_DAT_00b0d624 / 0x14;
    FUN_005ff510(pi2,0x48cd7bf1,&DAT_00b4bd4c);
    FUN_005fd480(pi2,0x48cd7bf3,&DAT_00b0d5ec);
    i3 = ((V_0074b6a0_0074B6A0 *)pi2)->s9(0x48cd7c00);
    if (i3 != 0) {
      ((TC_005f4620_1_0074B6A0 *)0xb4bd64)->FUN_005f4620(i3);
    }
    FUN_005fd480(pi2,0x48cd7c01,&DAT_00b0d67c);
    FUN_005fd4f0(pi2,0x48cd7c02,&DAT_00b0d680);
    iface->s2();
  }
  return;
}






/* mac: cSTESelectedTerrainArea::Init (mac 004ed6d0, fp) */






/* mac: cSTETerrainView3D::ReadPlumbingTuningData (mac 004f2940, const) */







