// flags: o1
// Window-creation helpers (name inferred): each fetches a window-object factory
// from GZCOM or builds the default one, then configures it.
#include "gzcom.h"

template <int N> struct Idx_0099701E {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_0099701E<N>) = 0; };
template <> struct Fill<0> {};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

struct WinW_0099701E : Fill<0xdc / 4>
{
	virtual void mdc_0099701E(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual void se0_0099701E(); virtual void se4_0099701E(); virtual void se8_0099701E(); virtual void sec_0099701E();
	virtual void sf0_0099701E(); virtual void sf4_0099701E(); virtual void sf8_0099701E(); virtual void sfc_0099701E();
	virtual void m100(uint32_t a);
	virtual void s104_0099701E(); virtual void s108_0099701E(); virtual void s10c_0099701E(); virtual void s110_0099701E(); virtual void s114_0099701E();
	virtual void s118_0099701E(); virtual void s11c_0099701E(); virtual void s120_0099701E(); virtual void s124_0099701E();
	virtual void m128_0099701E(uint32_t a);
};

class cBase0_0099701E
{
public:
	virtual void Unused0_0099701E();
	uint8_t pad[0xd4];
};
class cBase1_0099701E
{
public:
	virtual void Unused0_0099701E();
	uint8_t pad[0x120];
};
class cIObjD_0099701E
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW_0099701E *GetWin();
	virtual void s10_0099701E();
	virtual void m14(uint32_t a);
	virtual void m18(uint32_t a);
	virtual void s1c_0099701E();
	virtual void m20(uint32_t a);
	virtual void s24_0099701E();
	virtual void m28(uint32_t a);
	virtual void s2c_0099701E();
	virtual void m30(uint32_t a);
};
class cObjD_0099701E : public cBase0_0099701E, public cIObjD_0099701E
{
public:
	cObjD_0099701E();   // 0x009C3836
	uint8_t pad2[0x124 - 0xdc];
};
class cHostD_0099701E
{
public:
	virtual bool v0_0099701E(); virtual bool v1_0099701E(); virtual bool v2_0099701E(); virtual bool v3(); virtual bool v4();
	virtual void *Get14_0099701E(uint32_t id);
	virtual void v6_0099701E();
	virtual uint32_t Get1C_0099701E(uint32_t id, uint32_t x);
	virtual void v8_0099701E(); virtual void v9_0099701E(); virtual void v10_0099701E(); virtual void v11_0099701E(); virtual void v12_0099701E();
	virtual void v13_0099701E(); virtual void v14_0099701E(); virtual void v15_0099701E(); virtual void v16_0099701E(); virtual void v17_0099701E();
	virtual void v18_0099701E(); virtual void v19_0099701E(); virtual void v20_0099701E(); virtual void v21_0099701E(); virtual void v22_0099701E();
	virtual void v23_0099701E(); virtual void v24_0099701E(); virtual void v25_0099701E(); virtual void v26_0099701E(); virtual void v27_0099701E();
	virtual void v28_0099701E(); virtual void v29_0099701E(); virtual void v30_0099701E(); virtual void v31_0099701E();
	virtual uint32_t Get80_0099701E(uint32_t id);
	cIObjD_0099701E *Make99701E(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
};
#pragma code_seg(".text$0099701E")
cIObjD_0099701E *cHostD_0099701E::Make99701E(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    cIObjD_0099701E *o = 0;
    if (!GZCOM()->GetClassObject(0x21325208, 0x21325207, (void **)&o))
    {
        o = new cObjD_0099701E;
        o->AddRef();
    }
    o->GetWin()->m100(a);
    o->m28(b);
    if (b == 1)
        o->m30(Get1C_0099701E(0x88963EC1, 0));
    else
        o->m30(Get1C_0099701E(0xA8963EC4, 0));
    o->m18(c);
    o->m20(d);
    o->m14(e);
    return o;
}
#pragma code_seg()
// submitted: noratheexplora
