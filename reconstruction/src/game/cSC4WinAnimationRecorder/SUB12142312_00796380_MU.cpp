#include <string>
#include <vector>
#include "gzcom.h"
//@@block 00796380
class __declspec(novtable) cIGZStringNV_00796380
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cRZString : public cIGZStringNV_00796380, public std::string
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
class cIGZPrefService_00796380
{
public:
	virtual void vfn_0x00_00796380(); virtual void vfn_0x04_00796380(); virtual void vfn_0x08_00796380(); virtual void vfn_0x0c_00796380();
	virtual void vfn_0x10_00796380(); virtual void vfn_0x14_00796380(); virtual void vfn_0x18_00796380(); virtual void vfn_0x1c_00796380();
	virtual void vfn_0x20_00796380(); virtual void vfn_0x24_00796380(); virtual void vfn_0x28_00796380(); virtual void vfn_0x2c_00796380();
	virtual void vfn_0x30_00796380(); virtual void vfn_0x34_00796380(); virtual void vfn_0x38_00796380(); virtual void vfn_0x3c_00796380();
	virtual void vfn_0x40_00796380(); virtual void vfn_0x44_00796380(); virtual void vfn_0x48_00796380(); virtual void vfn_0x4c_00796380();
	virtual void vfn_0x50_00796380(); virtual void vfn_0x54_00796380(); virtual void vfn_0x58_00796380(); virtual void vfn_0x5c_00796380();
	virtual void vfn_0x60_00796380(); virtual void vfn_0x64_00796380(); virtual void vfn_0x68_00796380(); virtual void vfn_0x6c_00796380();
	virtual void vfn_0x70_00796380();
	virtual void Register(cRZString *path);   // +0x74
};
extern cIGZPrefService_00796380 *DAT_00b43c94_00796380;

// base window class, out-of-line constructor 0x99D938
class cGZWinBase_00796380
{
public:
	cGZWinBase_00796380();
	virtual void vfn_base0_00796380();
	char pad_0x4[0xd8 - 0x4];
};




class cSC4WinAnimationRecorder_00796380 : public cGZWinBase_00796380
{
public:
	cSC4WinAnimationRecorder_00796380();
	virtual void vfn_base0_00796380();
	void Setup_00796380();                              // 0x7954F0

	int mD8_00796380, mDC_00796380, mE0_00796380;
	cRZString mName_00796380;
	int mF8_00796380;
	cRZString mQuality_00796380;
	int m110_00796380;
	cRZString mRate_00796380;
	int m128_00796380, m12c_00796380, m130_00796380, m134_00796380;
	bool m138_00796380;
	int m13c_00796380, m140_00796380, m144_00796380, m148_00796380, m14c_00796380;
	cRZString mPath;
	std::vector<int> m164;
	int m170_00796380, m174_00796380;
	cRZString m178;
	cRZString m18c;
	int m1a0_00796380;
	bool m1a4_00796380;
	cRZString m1a8;
	bool m1bc_00796380;
	int m1c0_00796380;
	int m1c4_00796380;
	int m1c8_00796380;
	int m1cc_00796380;
	int m1d0_00796380;
	int m1d4_00796380;
	int m1d8_00796380;
	int m1dc_00796380;
	int m1e0_00796380;
	std::vector<int> m1e4;
	cSpinTimer mTimer_00796380;
	std::vector<int> m208;
};

#pragma code_seg(".text$00796380")
cSC4WinAnimationRecorder_00796380::cSC4WinAnimationRecorder_00796380()
	: mD8_00796380(0), mDC_00796380(0), mE0_00796380(0), mName_00796380("Animation"), mF8_00796380(0), mQuality_00796380("100"), m110_00796380(0), mRate_00796380("5"),
	  m128_00796380(0), m12c_00796380(0), m130_00796380(0), m134_00796380(0), m138_00796380(true),
	  m13c_00796380(0), m140_00796380(0), m144_00796380(0), m148_00796380(0), m14c_00796380(0),
	  m170_00796380(0x80), m174_00796380(0x8000000), m1a0_00796380(3), m1a4_00796380(false), m1bc_00796380(true),
	  m1c0_00796380(0), m1c4_00796380(0), m1c8_00796380(0), m1cc_00796380(0), m1d0_00796380(0), m1d4_00796380(0), m1d8_00796380(0), m1dc_00796380(0), m1e0_00796380(0),
	  mTimer_00796380(4)
{
	if (DAT_00b43c94_00796380)
		DAT_00b43c94_00796380->Register(&mPath);
	Setup_00796380();
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
