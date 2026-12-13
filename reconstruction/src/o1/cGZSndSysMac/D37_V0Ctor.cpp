// flags: o1
#include <stddef.h>
#include "gzcom.h"
#include <new>
#include <string.h>

#define FLD(T, off) (*(T *)((char *)this + (off)))

class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
struct cBrowserString { uint8_t data[0x14]; void Construct(); };
struct cSpinRaw { void Ctor(int n); };   // 0x0088FEDF
struct cCSRaw { void Ctor(); };           // 0x00930B91
extern "C" void *__cdecl memset(void *, int, size_t);

// cSndDriver (DirectSound sound-system service, object 0xA0 bytes) derives from three
// interfaces: +0 its main driver interface (novtable here: the constructor stores only the
// final vptr), +4 cIGZSystemService (vtable 0x00A93658) and +8 an 8-slot interface (vtable
// 0x00AC28A0, the same one 0x00875F76's class has at +8, so the same name is used here).
struct __declspec(novtable) cIGZSndDriver0 : cIGZUnknown { };

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

struct __declspec(novtable) IU_00875F76 { virtual bool QueryInterface(uint32_t iid, void **out) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct B8_00875F76 : IU_00875F76 { B8_00875F76() {} virtual void b8_3_00875F76() = 0; virtual void b8_4_00875F76() = 0; virtual void b8_5_00875F76() = 0; virtual void b8_6_00875F76() = 0; virtual void b8_7_00875F76() = 0; };

struct __declspec(novtable) cSndDriver : cIGZSndDriver0, cIGZSystemService, B8_00875F76
{
	uint8_t pad0[0xA0 - 0xC];
	cSndDriver();
};
#pragma code_seg(".text$0087517F")
cSndDriver::cSndDriver()
{
	FLD(uint32_t, 0) = 0xAC2920;
	FLD(uint32_t, 4) = 0xAC28E8;
	FLD(uint32_t, 8) = 0xAC28C8;
	FLD(uint32_t, 0xC) = 0;
	FLD(uint32_t, 0x10) = 0xE9D27715;
	FLD(uint8_t, 0x14) = 1;
	FLD(uint8_t, 0x15) = 0;
	FLD(uint32_t, 0x18) = 0;
	FLD(uint32_t, 0x1C) = 0;
	FLD(uint32_t, 0x24) = 0;
	FLD(uint32_t, 0x28) = 0x10;
	FLD(uint32_t, 0x2C) = 0x5622;
	FLD(uint32_t, 0x30) = 2;
	FLD(uint32_t, 0x34) = 0;
	FLD(uint32_t, 0x38) = 0;
	FLD(cSpinRaw, 0x40).Ctor(4);
	FLD(int, 0x58) = -1;
	FLD(cCSRaw, 0x5C).Ctor();
	FLD(uint32_t, 0x7C) = 0;
	FLD(cBrowserString, 0x80).Construct();
	uint32_t *vp = &FLD(uint32_t, 0x94);
	vp[0] = 0;
	vp[1] = 0;
	uint32_t *vq = &vp[2];
	*vq = 0;
	FLD(void *, 0x20) = operator new(0x60);
	memset(FLD(void *, 0x20), 0, 0x60);
	*(uint32_t *)FLD(void *, 0x20) = 0x60;
	FLD(cRZCriticalSection *, 0x18) = new cRZCriticalSection;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/o1/cGZSndSysMac/D37_V0Ctor.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/o1/cGZSndSysMac/D37_V0Ctor.cpp)
