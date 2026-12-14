typedef unsigned int uint32_t;
#define VF(t, o) (*(volatile t *)((char *)this + (o)))
int FPUGetPrecision();       // 0x00892A0A
void FPUSetPrecision(int p); // 0x008929E0
struct cFPUGuard
{
	cFPUGuard() : prev(FPUGetPrecision()), changed(prev == 0)
	{
		if (changed)
			FPUSetPrecision(1);
	}
	~cFPUGuard()
	{
		if (changed)
			FPUSetPrecision(prev);
	}
	int prev;
	bool changed;
};
void *__cdecl operator new[](unsigned int);
void __cdecl operator delete[](void *);
void __cdecl operator delete(void *);
struct cIRel { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct cLuaThreadsR { void Dtor8BCC20(); cLuaThreadsR *Ctor8BD600(); };
struct LuaMainRaw
{ uint32_t f_0x0; char pad_0x4[0x4]; uint32_t f_0x8; char pad_0xc[0x4]; int f_0x10; char pad_0x14[0x8]; uint32_t f_0x1c; char pad_0x20[0x1c]; void * f_0x3c; 
	void Base90DA1E();
	void Base90D990();
	int Close8B89B0();
	LuaMainRaw *Ctor8B8DD0();
	LuaMainRaw *Dtor8B9300(uint32_t flags);
	void Dtor8B9240();
	LuaMainRaw *Dtor8B9340(uint32_t flags);
	LuaMainRaw *Ctor8B9670();
};
void DefErr8B9360(void *self, int status, const char *msg);

#pragma code_seg(".text$008B9670")
LuaMainRaw *LuaMainRaw::Ctor8B9670()
{
	Base90DA1E();
	VF(uint32_t, 8) = 0xac8bf8;
	VF(int, 0xc) = -1;
	VF(int, 0x10) = 0;
	VF(int, 0x14) = 0;
	VF(int, 0x18) = 0;
	VF(uint32_t, 0x1c) = 0xac8d7c;
	f_0x0 = 0xac9144;
	f_0x8 = 0xac8fc0;
	f_0x1c = 0xac8f80;
	((cLuaThreadsR *)((char *)this + 0x20))->Ctor8BD600();
	f_0x10 = 0;
	f_0x3c = (void *)DefErr8B9360;
	return this;
}
#pragma code_seg()
