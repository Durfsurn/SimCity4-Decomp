void __cdecl RZSTLFree(void *p);   // 0x0090CF63
struct Inner { ~Inner(); char d[0x3028]; };
struct Ptr { char *p; ~Ptr() { if (p) RZSTLFree(p); } };
struct TripNodeHashMap {
	virtual void x0();
	char pad_u1[0xf0]; Ptr f4; char pad_0xf8[0x100-0xf8]; Ptr f100; char pad_0x104[0x114-0x104]; Ptr f114; char pad_0x118[0x128-0x118];
	Inner m;
	~TripNodeHashMap();
};
#pragma code_seg(".text$006D6CA0")
TripNodeHashMap::~TripNodeHashMap() { }
#pragma code_seg()
