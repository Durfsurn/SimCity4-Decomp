#include <string>
#include <vector>
#include "gzcom.h"
//@@block 00796380
class __declspec(novtable) cIGZStringNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cRZString : public cIGZStringNV, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t refCount;
};
struct cSpinTimer
{
	cSpinTimer(int units);      // 0x0088FEDF
	char pad_0x0[0x18];
};
class cIGZPrefService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void Register(cRZString *path);   // +0x74
};
extern cIGZPrefService *DAT_00b43c94;

// base window class, out-of-line constructor 0x99D938
class cGZWinBase
{
public:
	cGZWinBase();
	virtual void vfn_base0();
	char pad_0x4[0xd8 - 0x4];
};




class cSC4WinAnimationRecorder : public cGZWinBase
{
public:
	cSC4WinAnimationRecorder();
	virtual void vfn_base0();
	void Setup();                              // 0x7954F0

	int mD8, mDC, mE0;
	cRZString mName;
	int mF8;
	cRZString mQuality;
	int m110;
	cRZString mRate;
	int m128, m12c, m130, m134;
	bool m138;
	int m13c, m140, m144, m148, m14c;
	cRZString mPath;
	std::vector<int> m164;
	int m170, m174;
	cRZString m178;
	cRZString m18c;
	int m1a0;
	bool m1a4;
	cRZString m1a8;
	bool m1bc;
	int m1c0;
	int m1c4;
	int m1c8;
	int m1cc;
	int m1d0;
	int m1d4;
	int m1d8;
	int m1dc;
	int m1e0;
	std::vector<int> m1e4;
	cSpinTimer mTimer;
	std::vector<int> m208;
};

#pragma code_seg(".text$00796380")
cSC4WinAnimationRecorder::cSC4WinAnimationRecorder()
	: mD8(0), mDC(0), mE0(0), mName("Animation"), mF8(0), mQuality("100"), m110(0), mRate("5"),
	  m128(0), m12c(0), m130(0), m134(0), m138(true),
	  m13c(0), m140(0), m144(0), m148(0), m14c(0),
	  m170(0x80), m174(0x8000000), m1a0(3), m1a4(false), m1bc(true),
	  m1c0(0), m1c4(0), m1c8(0), m1cc(0), m1d0(0), m1d4(0), m1d8(0), m1dc(0), m1e0(0),
	  mTimer(4)
{
	if (DAT_00b43c94)
		DAT_00b43c94->Register(&mPath);
	Setup();
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
