// flags: o1
// f36: ctor/dtor with vptr stores (raw stores).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

struct Obj
{ uint32_t f_0x0; uint32_t f_0x4; uint32_t f_0x8; char pad_0xc[0x88]; uint32_t f_0x94; uint32_t f_0x98; char pad_0x9c[0x3c]; uint32_t f_0xd8; char pad_0xdc[0x3c]; IQI * f_0x118; char f_0x11c; 
	Obj *f996271();
	void f99AF6E();
	void ctorBase();
	void BaseShutdownD();
	void dtor99A667();
	void dtorWin();
};

#pragma code_seg(".text$00996271")
Obj *Obj::f996271()
{
	ctorBase();
	volatile uint32_t *q = &VF(uint32_t, 0x90);
	*q = 0xadc060;
	f_0x94 = 0;
	f_0x98 = 0;
	f_0x0 = 0xadc018;
	f_0x4 = 0xadbfe0;
	f_0x8 = 0xadbfc8;
	*q = 0xadbfb8;
	*(Obj **)0xbac004 = this;
	return this;
}
#pragma code_seg(".text$0099AF6E")
void Obj::f99AF6E()
{
	f_0x0 = 0xadc678;
	f_0xd8 = 0xadc5f8;
	BaseShutdownD();
	((Obj *)&f_0x11c)->dtor99A667();
	if (f_0x118) f_0x118->Release();
	dtorWin();
}
#pragma code_seg()
