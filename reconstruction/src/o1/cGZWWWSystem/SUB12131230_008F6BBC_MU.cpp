// flags: o1
// Small methods of a browser-side service class (vtable 0x00ACCE48; inferred).
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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


class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

struct cBrowserString_008F6BBC
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString_008F6BBC() { Construct(); }
	void CopyFrom_008F6BBC(const cBrowserString_008F6BBC &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0 (cRZString's copy constructor)
	__forceinline cBrowserString_008F6BBC(const cBrowserString_008F6BBC &o) { CopyFrom_008F6BBC(o, 0, (uint32_t)-1); }
	~cBrowserString_008F6BBC();  // 0x00414250 (cRZString's)
	cBrowserString_008F6BBC &operator=(const cBrowserString_008F6BBC &o);   // 0x00424380 (cRZString's)
};
struct cURL_008F6BBC { char data[0xc0]; cURL_008F6BBC(int a); ~cURL_008F6BBC(); };   // 0x00821C60, 0x008128A0
class cIGZWin
{
public:
	virtual void v0_008F6BBC();
	virtual void v1_008F6BBC();
	virtual void v2_008F6BBC();
	virtual bool v3();
	virtual void v4();
};
// std::string whose copy constructor is the game-code copy (0x00408A20)
struct sStr30_008F6BBC : public std::string
{
	sStr30_008F6BBC() {}
	sStr30_008F6BBC(const sStr30_008F6BBC &o);
	sStr30_008F6BBC &operator=(const sStr30_008F6BBC &o);   // 0x00408C40
};
// element of the lists at +0x3c/+0x40 (0x50 bytes; names inferred)
struct sElem_008F6BBC
{
	sElem_008F6BBC();
	sElem_008F6BBC(const sElem_008F6BBC &o);
	~sElem_008F6BBC();
	sElem_008F6BBC &operator=(const sElem_008F6BBC &o);
	uint32_t a;
	uint32_t kind;
	cBrowserString_008F6BBC s8_008F6BBC;
	int i1c, i20, i24, i28;
	char b2c;
	sStr30_008F6BBC s30;
	int k3c, i40, i44, i48, i4c;
};

class cHtmlCell_008F6BBC;
typedef std::list<cHtmlCell_008F6BBC *> L2_008F6BBC;
struct cIfA_008F6BBC
{
	virtual void v0_008F6BBC();
	virtual void v1_008F6BBC();
	virtual void v2_008F6BBC();
	virtual void v3();
	virtual void v4();
	virtual int v5_008F6BBC();
	virtual void v6_008F6BBC();
	virtual void v7_008F6BBC();
	virtual void v8_008F6BBC();
	virtual void v9_008F6BBC();
	virtual void v10_008F6BBC();
	virtual void v11();
	virtual bool v12_008F6BBC(int a);
};
struct cObjB_008F6BBC { char pad_0xad[0xe8]; cObjB_008F6BBC(); void F81cc10_008F6BBC(int a); virtual void v0_008F6BBC(); virtual void v1_008F6BBC(); virtual void v2_008F6BBC(); virtual void v3(); virtual void v4(); void F817a40_008F6BBC(int a); };   // 0x00817A40
struct cObjC_008F6BBC { void F8120b0_008F6BBC(int a); void F81cc10_008F6BBC(int a); };   // 0x008120B0
struct cObjD_008F6BBC { void F45e110_008F6BBC(); };        // 0x0045E110

class cA_008F6BBC
{
public:
	virtual void s0_008F6BBC();
	virtual void s1();
	virtual void s2();
	virtual bool s3_008F6BBC();
	virtual bool s4_008F6BBC();
	virtual bool s5_008F6BBC();
	virtual void s6_008F6BBC(cIfA_008F6BBC *p);
	virtual void s7_008F6BBC();
	virtual void s8_008F6BBC();
	virtual void s9_008F6BBC();
	virtual int s10_008F6BBC();
	virtual void s11_008F6BBC();
	virtual void s12_008F6BBC();
	virtual void s13_008F6BBC();
	virtual void s14_008F6BBC();
	virtual void s15_008F6BBC();
	virtual int s16_008F6BBC(cURL_008F6BBC *u, int a, int b, int c, int d);
	virtual int s17_008F6BBC(int a, int b, int c, int d, int e);
	virtual int s18_008F6BBC(int x);
	virtual sElem_008F6BBC *s19_008F6BBC(int x);
	virtual int s20_008F6BBC(int x);
	virtual int s21_008F6BBC(int x);
	virtual bool s22_008F6BBC(int id);
	virtual int s23_008F6BBC();
	virtual void s24_008F6BBC();
	virtual bool s25_008F6BBC(cIGZWin *w);
	virtual void s26_008F6BBC(cIGZWin *w);
	virtual void s27_008F6BBC();

	bool Init3_008F6BBC();
	bool Shutdown4_008F6BBC();
	bool S5_008F6BBC();
	void Set34_008F6BBC(cIfA_008F6BBC *p);
	int S10_008F6BBC();
	void SetB44_008F6BBC(bool b);
	bool GetB45_008F6BBC();
	void SetB45_008F6BBC(bool b);
	bool S24(int a);

	uint32_t pad4[0x20 / 4 - 1];  // +4 .. +0x1f
	bool flag20;
	char pad_0x21[0x2c - 0x21];
	cRZCriticalSection cs2c;
	cIfA_008F6BBC *m34;
	char pad_0x38[0x3c - 0x38];
	std::list<sElem_008F6BBC> l3c;
	std::list<sElem_008F6BBC> l40;
	bool b44;
	bool b45;
	char pad_0x46[0x48 - 0x46];
	cIfA_008F6BBC *m48;
	cObjB_008F6BBC *m4c;
	cObjC_008F6BBC *m50;
	cIfA_008F6BBC *m54;
	L2_008F6BBC l58;
};


// ---- f56 additions: the service object itself (this = the +0 subobject) ----
class cIGZMessage2Std_008F6BBC
{
public:
	virtual void v0_008F6BBC(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void Create(); virtual uint32_t GetType_008F6BBC(); virtual void SetType_008F6BBC(uint32_t t);
	virtual void v6_008F6BBC(); virtual void v7_008F6BBC(); virtual void v8_008F6BBC(); virtual void v9_008F6BBC(); virtual void v10_008F6BBC(); virtual void v11();
	virtual void SetVoid1_008F6BBC(void *p);          // 12 (+0x30)
	virtual void v13_008F6BBC(); virtual void v14_008F6BBC(); virtual void *GetVoid2();
	virtual void SetData2_008F6BBC(int v);            // 16 (+0x40)
	virtual void SetVoid2_008F6BBC(void *p);          // 17 (+0x44)
	virtual void v18_008F6BBC(); virtual void v19_008F6BBC(); virtual void *GetVoid3(); virtual void v21_008F6BBC();
	virtual void SetVoid3_008F6BBC(void *p);          // 22 (+0x58)
	virtual void v23_008F6BBC(); virtual void v24_008F6BBC(); virtual void v25_008F6BBC();
};
class cRZMessage2Standard_008F6BBC : public cIGZMessage2Std_008F6BBC
{
public:
	static void *operator new(size_t size);   // 0x009133DA
	cRZMessage2Standard_008F6BBC();                    // 0x009134D6
	uint8_t data[0x2C - 4];
};
class cIGZMessageServer2_008F6BBC
{
public:
	virtual void v0_008F6BBC(); virtual void v1_008F6BBC(); virtual void v2_008F6BBC();
	virtual bool MessageSend_008F6BBC(cIGZMessage2Std_008F6BBC *m);   // 3
};
template <class T> class cRefB_008F6BBC
{
public:
	cRefB_008F6BBC(T *q);   // 0x004F20C0

	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct sR3_008F6BBC { int a, b, c; };
struct cObjQ_008F6BBC { char pad_0xad[0x1c]; int f1c; bool F819170_008F6BBC(int id, std::string *s, unsigned idx); };   // 0x00819170
struct cIfB_008F6BBC
{
	virtual void w0_008F6BBC(); virtual void w1_008F6BBC(); virtual void w2_008F6BBC(); virtual void w3_008F6BBC(); virtual void w4_008F6BBC(); virtual void w5_008F6BBC();
	virtual void w6_008F6BBC(); virtual void w7_008F6BBC(); virtual void w8_008F6BBC();
	virtual void w9_008F6BBC(std::string *s, void *p);
};
struct cObjP_008F6BBC { cRZString &F8238D0_008F6BBC(); };   // 0x008238D0
bool F918417_008F6BBC(const cRZString &in, cRZString &out);   // 0x00918417
struct cEIf4_008F6BBC { virtual void i4_0_008F6BBC(); };
struct cEIf8_008F6BBC { virtual void i8_0_008F6BBC(); };
struct cEPrimary_008F6BBC
{
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x008F687D
	virtual uint32_t AddRef();                               // 0x008F68C6
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Std_008F6BBC *msg);            // 0x008F698B
	virtual void v4(); virtual void v5_008F6BBC(); virtual void v6_008F6BBC(); virtual void v7_008F6BBC(); virtual void v8_008F6BBC(); virtual bool v9_008F6BBC(cObjP_008F6BBC *o, int *out);
	virtual bool v10_008F6BBC(cObjQ_008F6BBC *o);
	virtual bool v11(cIGZMessage2Std_008F6BBC *m); virtual bool v12_008F6BBC(cIGZMessage2Std_008F6BBC *m); virtual bool v13_008F6BBC(cIGZMessage2Std_008F6BBC *m); virtual bool v14_008F6BBC(cIGZMessage2Std_008F6BBC *m);
	virtual void v15_008F6BBC(cIGZMessageServer2_008F6BBC *srv, sElem_008F6BBC *e);     // 0x008F6A9A
	virtual void v16_008F6BBC(cIGZMessageServer2_008F6BBC *srv, void *a, void *b);   // 0x008F6B15
};
struct cObjC2_008F6BBC { char pad_0xad[0x48]; cObjC2_008F6BBC(); virtual void c0_008F6BBC(); virtual void c1_008F6BBC(); virtual void c2_008F6BBC(); void F8120b0_008F6BBC(int a); };
struct cNetCacheX_008F6BBC { cNetCacheX_008F6BBC(); virtual void c0_008F6BBC(); virtual void c1_008F6BBC(); virtual void c2_008F6BBC(); virtual void c3_008F6BBC(); virtual void c4_008F6BBC(); char pad_0xad[0x58]; };   // 0x008FD389
struct cJarX_008F6BBC { cJarX_008F6BBC(); virtual void c0_008F6BBC(); virtual void c1_008F6BBC(); virtual void c2_008F6BBC(); virtual void c3_008F6BBC(); virtual void c4_008F6BBC(); virtual void c5_008F6BBC(); virtual void c6_008F6BBC(); virtual void c7_008F6BBC(); virtual void c8_008F6BBC(); virtual void c9_008F6BBC(std::string *s, void *p); char pad_0xad[0x38]; };   // 0x008F9BAD
struct sCtorCS_008F6BBC { void C(); };   // 0x00930B91
struct sCtorL_008F6BBC { void C(const void *a); };   // 0x008F6D78
struct sCtorL2_008F6BBC { void C(const void *a); };   // 0x0093F7EB
struct cSysSvcBase_008F6BBC { uint32_t AddRef(); void Dtor_008F6BBC(); void Ctor_008F6BBC(uint32_t id, int prio); };   // 0x009297A0, 0x0091DD53   // cRZSystemService::AddRef, 0x009297A0
class cE_008F6BBC : public cEPrimary_008F6BBC, public cEIf4_008F6BBC, public cEIf8_008F6BBC
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual bool DoMessage(cIGZMessage2Std_008F6BBC *msg);
	virtual void v15_008F6BBC(cIGZMessageServer2_008F6BBC *srv, sElem_008F6BBC *e);
	virtual void v16_008F6BBC(cIGZMessageServer2_008F6BBC *srv, void *a, void *b);
	virtual bool v11(cIGZMessage2Std_008F6BBC *m);
	virtual bool v13_008F6BBC(cIGZMessage2Std_008F6BBC *m);
	virtual bool v10_008F6BBC(cObjQ_008F6BBC *o);
	virtual bool v9_008F6BBC(cObjP_008F6BBC *o, int *out);
	char pad_0xc[0x30 - 0xc];
	cRZCriticalSection cs;
	cIfB_008F6BBC *m38;
	void *p3c;
	std::list<sElem_008F6BBC> l3c;
	std::list<sElem_008F6BBC> l40;
	bool b48, b49;
	char pad_0xad4a[2];
	cNetCacheX_008F6BBC *m4c;
	cObjB_008F6BBC *m50;
	cObjC2_008F6BBC *m54;
	cJarX_008F6BBC *m58;
	L2_008F6BBC l5c;
	void Dtor_008F6BBC();   // 0x008F8992 (the body of the destructor)
	cE_008F6BBC *SDel_008F6BBC(unsigned flags);   // 0x008F8C3E
	cE_008F6BBC *Ctor_008F6BBC();   // 0x008F9BED
};


#pragma code_seg(".text$008F6BBC")
bool cE_008F6BBC::v11(cIGZMessage2Std_008F6BBC *msg)
{
    int *key = (int *)msg->GetVoid3();
    sElem_008F6BBC *e = 0;
    int v = 0;
    cs.Lock();
    for (std::list<sElem_008F6BBC>::iterator it = l3c.begin(); it != l3c.end(); ++it)
    {
        e = &*it;
        if (e->k3c == *key)
        {
            v = e->i48;
            break;
        }
    }
    cs.Unlock();
    if (v)
    {
        sR3_008F6BBC *r = (sR3_008F6BBC *)msg->GetVoid2();
        if (r)
        {
            sR3_008F6BBC t;
            t.a = r->a; t.b = r->b; t.c = r->c;
            v16_008F6BBC((cIGZMessageServer2_008F6BBC *)v, e, &t);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
