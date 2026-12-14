// flags: o1
// T2K font scaler near misses (names inferred from the public T2K source).
#include <setjmp.h>
#include <string.h>
typedef unsigned long uint32_0089A92B;
struct tsiMemObject_0089A92B {
	uint32_0089A92B stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32_0089A92B stamp2; uint32_0089A92B stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream_0089A92B {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad_0xad20d[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject_0089A92B *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert_0089A92B(tsiMemObject_0089A92B *t, int err);
void *tsi_AllocMem_0089A92B(tsiMemObject_0089A92B *t, size_t size);
int PRIVATE_Refill_0089A92B(InputStream_0089A92B *in);
long ReadInt32_0089A92B(InputStream_0089A92B *in);
short ReadInt16_0089A92B(InputStream_0089A92B *in);
long Tell_InputStream_0089A92B(InputStream_0089A92B *in);
void Seek_InputStream_0089A92B(InputStream_0089A92B *in, long offset);

__forceinline int RUB_0089A92B(InputStream_0089A92B *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill_0089A92B(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert_0089A92B(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}
#define ReadUnsignedByteMacro(in, dst) dst = RUB_0089A92B(in)
#include <stdlib.h>
#pragma intrinsic(memset)
void PRIVATE_FillCache_0089A92B(InputStream_0089A92B *in, long size);   // 0x0089A8C5
long FixDiv_8A1D6C_0089A92B(long a, long b);   // 0x008A1D6C
struct ScaleRec_0089A92B {
	short a;        // +0
	short shift;    // +2
	long b;         // +4
	long half;      // +8
	long fix;       // +0xC
	short flag;     // +0x10
};
#pragma code_seg(".text$0089A92B")
int PRIVATE_Refill_0089A92B(InputStream_0089A92B *in)
{
	long n;
	n = in->maxPos - in->pos;
	if (n > 8) {
		n = 8;
	}
	if ((long)in->cacheRemaining > n) n = in->cacheRemaining;
	if (n > (long)(in->maxPos - in->pos)) n = in->maxPos - in->pos;
	PRIVATE_FillCache_0089A92B(in, n);
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
