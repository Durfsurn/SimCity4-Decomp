// flags: o1
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
};

struct IComBase
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <int N> struct CFill : CFill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct CFill<3> : IComBase {};
#define CIFACE(name, slot, ret, args) struct name : CFill<slot> { virtual ret __stdcall m args = 0; }
CIFACE(DSGetCurPos, 4, long, (uint32_t *, uint32_t *));
CIFACE(DSGetPan, 7, long, (long *));
CIFACE(DSGetFreq, 8, long, (uint32_t *));
CIFACE(DSGetStatus, 9, long, (uint32_t *));
CIFACE(DSSetCurPos, 13, long, (uint32_t));
CIFACE(DSSetVol, 15, long, (long));
CIFACE(DSSetPan, 16, long, (long));
CIFACE(DSSetFreq, 17, long, (uint32_t));
extern "C" double __cdecl sqrt(double);
int SndVolToDb(int v);   // 0x00875FFF
IFACE(S18b, 18, bool, ());
IFACE(S28i, 28, int, ());

extern uint32_t gSndB11DD8;   // 0x00B11DD8

IFACE(S4v, 4, void, ());
IFACE(S37d, 37, void, (int));
IFACE(S6r, 6, uint32_t, ());
IFACE(S7r, 7, uint32_t, ());
IFACE(S35v, 35, void, (uint32_t, uint32_t, uint32_t));

struct sZero44
{
	uint32_t a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16;
	sZero44();
};

struct sRC { uint32_t n; };
struct sWaveFmt { uint16_t tag, channels; uint32_t rate, avgBytes; uint16_t align, bits; uint16_t cb; };
IFACE(S16b, 16, bool, ());
#include <set>
IFACE(S8v, 8, void, ());
IFACE(S7v, 7, bool, ());
IFACE(S2v, 2, void, ());
IFACE(S21i, 21, void, (int));
IFACE(S3cb, 3, void, (void *));
IFACE(S5u, 5, uint32_t, ());
extern cRZCriticalSection gSndCS;   // 0x00B54098
extern std::set<uint32_t> gSndBufs;   // 0x00B5408C
struct SVt
{ char pad_0x0[0x14]; char f_0x14; char pad_0x15[0x36]; bool f_0x4b; bool f_0x4c; bool f_0x4d; char pad_0x4e[0x2]; int f_0x50; char pad_0x54[0x1c]; int f_0x70; int f_0x74; void * f_0x78; 
	void UpdateState();   // 0x008760C3
	void M7177();
	void M7102();
	void M7585();
};
struct SVtc
{ char pad_0x0[0x3e]; bool f_0x3e; bool f_0x3f; bool f_0x40; char pad_0x41[0x7f]; bool f_0xc0; 
	void M7620(int);
};
#pragma code_seg(".text$00877102")
void SVt::M7102()
{
	cRZCriticalSectionHolder lock(gSndCS);
	if (gSndBufs.find((uint32_t)this) != gSndBufs.end())
	{
		int step = f_0x70;
		int cur = f_0x50 + step;
		if ((step < 0 && cur <= f_0x74) || (step > 0 && cur >= f_0x74))
		{
			if (cur == 0)
				((S8v *)this)->m();
			f_0x4b = false;
			UpdateState();
			cur = f_0x74;
		}
		((S21i *)this)->m(cur);
	}
}

#pragma code_seg(".text$00877585")
void SVt::M7585()
{
	{
		cRZCriticalSectionHolder lock(gSndCS);
	}
	if (!((S7v *)this)->m())
	{
		if (f_0x78)
			((S3cb *)f_0x78)->m(this);
		f_0x4c = false;
	}
	else
	{
		uint32_t v = ((S5u *)&f_0x14)->m();
		f_0x4d = 250 >= v;
		f_0x4c = true;
	}
	UpdateState();
}

#pragma code_seg(".text$00877620")
void SVtc::M7620(int)
{
	SVt *b = (SVt *)((char *)this - 0xC);
	bool a = ((S7v *)b)->m();
	if (!a && f_0xc0)
	{
		f_0xc0 = false;
		((S2v *)b)->m();
	}
	if (f_0x3e)
		b->M7177();
	if (f_0x3f)
		b->M7102();
	if (f_0x40)
		b->M7585();
}
#pragma code_seg()
