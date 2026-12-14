// flags: o1
#include <windows.h>
#include "gzcom.h"

struct cLogger
{
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void Printf(const char *fmt, ...);   // slot 27 (+0x6C)
};
#pragma code_seg(".text$0089151D")
bool __stdcall RZLogWindowsVersion(cLogger *log)
{
	DWORD v = GetVersion();
	if (v < 0x80000000) log->Printf("Windows NT %u.%u", (DWORD)LOBYTE(LOWORD(v)), (DWORD)HIBYTE(LOWORD(v))); else log->Printf("Windows %u.%u", (DWORD)LOBYTE(LOWORD(v)), (DWORD)HIBYTE(LOWORD(v)));
	return true;
}
#pragma code_seg()
