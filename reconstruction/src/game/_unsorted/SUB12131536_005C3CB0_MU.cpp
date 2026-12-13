#include <string.h>

// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

inline cRZString::cRZString() : refCount(0) {}

struct STARTUPINFOA__005C3CB0 { unsigned long cb; char *lpReserved, *lpDesktop, *lpTitle; unsigned long dwX, dwY, dwXSize, dwYSize, dwXCountChars, dwYCountChars, dwFillAttribute, dwFlags; unsigned short wShowWindow, cbReserved2; unsigned char *lpReserved2; void *hStdInput, *hStdOutput, *hStdError; };
struct PROCESS_INFORMATION__005C3CB0 { void *hProcess; void *hThread; unsigned long dwProcessId, dwThreadId; };
extern "C" __declspec(dllimport) int __stdcall CreateProcessA_005C3CB0(const char *app, char *cmd, void *pa, void *ta, int inherit, unsigned long flags, void *env, const char *dir, STARTUPINFOA__005C3CB0 *si, PROCESS_INFORMATION__005C3CB0 *pi);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForInputIdle_005C3CB0(void *h, unsigned long ms);
extern "C" __declspec(dllimport) int __stdcall CloseHandle_005C3CB0(void *h);

class cInternetServiceA_005C3CB0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cInternetServiceB_005C3CB0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	int fields[5];
};
class cIInternetBrowser_005C3CB0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void s3_005C3CB0(); virtual void s4_005C3CB0(); virtual void s5_005C3CB0(); virtual void s6_005C3CB0();
	virtual void s7_005C3CB0(); virtual void s8_005C3CB0(); virtual void s9_005C3CB0(); virtual void s10_005C3CB0(); virtual void s11_005C3CB0();
	virtual bool LaunchBrowser(cIGZString &url);   // slot 12
};

class cInternetService_005C3CB0 : public cInternetServiceA_005C3CB0, public cInternetServiceB_005C3CB0, public cIInternetBrowser_005C3CB0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool GetBrowserCommandLine_005C3CB0(cRZString &out);   // 0x005C3140
	virtual bool LaunchBrowser(cIGZString &url);
};

#pragma code_seg(".text$005C3CB0")
bool cInternetService_005C3CB0::LaunchBrowser(cIGZString &url)
{
	bool ok = false;
	STARTUPINFOA__005C3CB0 si;
	memset(&si, 0, sizeof(si));
	si.cb = sizeof(si);
	PROCESS_INFORMATION__005C3CB0 pi;
	cRZString cmd;
	GetBrowserCommandLine_005C3CB0(cmd);
	uint32_t pos = cmd.find("\"%1\"");
	if (pos == std::string::npos)
		cmd.Append(url);
	else
		cmd.replace(pos, 4, url.ToChar());
	if (!cmd.empty())
	{
		int created = CreateProcessA_005C3CB0(0, (char *)cmd.c_str(), 0, 0, 0, 0, 0, 0, &si, &pi);
		WaitForInputIdle_005C3CB0(pi.hProcess, 3000);
		if (created)
		{
			CloseHandle_005C3CB0(pi.hThread);
			CloseHandle_005C3CB0(pi.hProcess);
			ok = true;
		}
		else
		{
			cRZString msg("cInternetService::LaunchBrowser : Failed attempt to launch a new process using the command line: ");
			msg += cmd;
		}
	}
	return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
