#include <string>
#include <vector>
#include <list>
#include "gzcom.h"
//@@block 007B8C70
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t refCount;
};

// vector<cRZString> with the game's out-of-line push_back (0x4522F0)
class cRZStringVector : public std::vector<cRZString>
{
public:
	void push_back(const cRZString &value);
};

class cSC4WinSnapshotAlbum
{
public:
	cSC4WinSnapshotAlbum();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	int m4;
	bool m8;
	std::vector<int> mC;
	std::vector<int> m18;
	std::vector<int> m24;
	std::vector<int> m30;
	bool m3c;
	bool m3d;
	bool m3e;
	cRZString m40;
	std::vector<int> m54;
	cRZString m60;
	std::list<cRZString> m74;
	cRZString m78;
	cRZString m8c;
	cRZString mA0;
	int mB4;
	int mB8;
	cRZStringVector mExtensions;
	int mC8;
};

#pragma code_seg(".text$007B8C70")
cSC4WinSnapshotAlbum::cSC4WinSnapshotAlbum()
	: m4(0), m8(false), m3c(false), m3d(true), m3e(false), mB4(0), mB8(30), mC8(0)
{
	mExtensions.push_back(cRZString(".png"));
	mExtensions.push_back(cRZString(".jpg"));
	mExtensions.push_back(cRZString(".jpeg"));
	mExtensions.push_back(cRZString(".jp2"));
	mExtensions.push_back(cRZString(".gif"));
	mExtensions.push_back(cRZString(".bmp"));
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
