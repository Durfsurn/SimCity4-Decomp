#include <string>
#include <map>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

//@@block 00429890
class __declspec(novtable) cIGZStringNV_00429890
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cRZString : public cIGZStringNV_00429890, public std::string
{
public:
	cRZString() : refCount(0) {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t refCount;
};
struct cRZRandom_00429890
{
	cRZRandom_00429890(uint32_t seed);   // 0x00913A5C
	char pad_0x0[0x18];
};
struct cSpinTimer
{
	cSpinTimer(int units);      // 0x0088FEDF
	void Restart();             // 0x008905C4
	char pad_0x0[0x18];
};
class cSC4MySim_00429890;
class cSimHelper_00429890
{
public:
	cSimHelper_00429890(cSC4MySim_00429890 *owner);   // 0x00433A60
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void *operator new(size_t size);
	char pad_0x4[0x18c - 4];
};
void *GameNew_00429890(size_t size);     // 0x005E55E0
inline void *cSimHelper_00429890::operator new(size_t size) { return GameNew_00429890(size); }

// stand-in for the cSC4Advisor_00429890 base (out-of-line constructor 0x0040FEA0):
// cRZUnknown at +0, then three interfaces at +8, +0xC, +0x10
class cRZUnknownS_00429890 { public: virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); uint32_t refCount; };
class cISC4AdvisorS_00429890 { public: virtual bool QueryInterface(uint32_t, void **); };
class cIGZSerializableS_00429890 { public: virtual bool QueryInterface(uint32_t, void **); };
class cIGZMessageTargetS_00429890 { public: virtual bool QueryInterface(uint32_t, void **); };
class cSC4Advisor_00429890 : public cRZUnknownS_00429890, public cISC4AdvisorS_00429890, public cIGZSerializableS_00429890, public cIGZMessageTargetS_00429890
{
public:
	cSC4Advisor_00429890();
	char pad_0x14[0xb8 - 0x14];
};
class cISC4MySim_00429890
{
public:
	cISC4MySim_00429890() {}
	virtual void vfn_0x0_00429890();
};
class cSC4MySim_00429890 : public cSC4Advisor_00429890, public cISC4MySim_00429890
{
public:
	cSC4MySim_00429890();
	virtual void vfn_0x0_00429890();
	char mbc_00429890;
	std::vector<int> mc0;
	int mcc_00429890;
	int md0, md4, md8;
	std::vector<int> mdc;
	std::vector<int> me8;
	std::vector<int> mf4;
	std::vector<int> m100;
	int m10c_00429890;
	short m110_00429890;
	char m112_00429890;
	bool m113_00429890;
	cRZString m114;
	char m128_00429890;
	char m129_00429890;
	int m12c_00429890;
	cRZString m130;
	int m144_00429890;
	char m148_00429890;
	char m149_00429890;
	std::vector<int> m14c;
	char m158_00429890;
	int m15c_00429890;
	char m160_00429890;
	std::vector<int> m164;
	std::vector<int> m170;
	int m17c_00429890;
	int m180_00429890;
	std::vector<int> m184;
	cRZRandom_00429890 m190_00429890;
	int m1a8[6];
	int m1c0[6];
	char m1d8_00429890;
	char m1d9_00429890;
	int m1dc_00429890;
	int m1e0_00429890;
	char m1e4_00429890;
	std::vector<int> m1e8;
	std::vector<int> m1f4;
	std::vector<int> m200;
	cRZAutoRefCount<cSimHelper_00429890> m20c;
	char m210_00429890;
	std::vector<int> m214;
	std::map<uint32_t, uint32_t> m220;
	std::list<uint32_t> m22c;
	std::list<uint32_t> m230;
	std::vector<int> m234;
	int m240_00429890;
	char m244_00429890;
	char m245_00429890;
	int m248_00429890;
	std::vector<int> m24c;
	std::vector<int> m258;
	int m264_00429890;
	cSpinTimer m268_00429890;
	cSpinTimer m280_00429890;
	int m298_00429890;
	int m29c_00429890;
	cSpinTimer m2a0_00429890;
};
#pragma code_seg(".text$00429890")
cSC4MySim_00429890::cSC4MySim_00429890()
	: mbc_00429890(0),
	  mcc_00429890(0),
	  m10c_00429890(0),
	  m110_00429890(1),
	  m112_00429890(0),
	  m113_00429890(true),
	  m128_00429890(0),
	  m129_00429890(0),
	  m12c_00429890(0),
	  m144_00429890(0),
	  m148_00429890(0),
	  m149_00429890(0),
	  m158_00429890(0),
	  m15c_00429890(0),
	  m160_00429890(0),
	  m17c_00429890(0),
	  m180_00429890(0),
	  m190_00429890(-1),
	  m1d8_00429890(0),
	  m1d9_00429890(0),
	  m1dc_00429890(0),
	  m1e0_00429890(0),
	  m1e4_00429890(0),
	  m210_00429890(0),
	  m240_00429890(7),
	  m244_00429890(0),
	  m245_00429890(0),
	  m248_00429890(0),
	  m264_00429890(-1),
	  m268_00429890(5),
	  m280_00429890(5),
	  m298_00429890(0),
	  m29c_00429890(0),
	  m2a0_00429890(5)
{
	md0 = 0;
	md4 = 0;
	md8 = 0;
	for (int i = 0; i < 6; i++)
	{
		m1a8[i] = 0;
		m1c0[i] = 0;
	}
	m20c = new cSimHelper_00429890(this);
	m2a0_00429890.Restart();
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
