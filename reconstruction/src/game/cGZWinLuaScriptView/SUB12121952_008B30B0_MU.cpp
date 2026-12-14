#include <string.h>
#include <string>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
typedef unsigned char uint8_t; typedef unsigned short uint16_t; typedef int int32_t;
template <int N> struct Idx_008B30B0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B30B0<N>) = 0; };
template <> struct Fill<0> {};
#include <new>
void RZSTLFree_008B30B0(void *);
void *RZSTLAlloc_008B30B0(uint32_t);
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src);
	cRZString(const char *b, const char *e) : std::string(b, e), refCount(0) {}
	cRZString(const char *s, uint32_t n);
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString *SetP(const cRZString *p) { std::string::operator=(*p); return this; }
	virtual ~cRZString() {}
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
struct sStrP_008B30B0 { void *vp; char *b; char *e; char *c; uint32_t rc; sStrP_008B30B0(const char *p); };   // 0x00408480
struct NodeS_008B30B0 { NodeS_008B30B0 *next, *prev; cRZString v; };
struct LIt_008B30B0 { NodeS_008B30B0 *n; LIt_008B30B0(NodeS_008B30B0 *x) : n(x) {} cRZString &operator*() const { return n->v; } cRZString *operator->() const { return &n->v; } };
struct LS_008B30B0 { NodeS_008B30B0 *head; LIt_008B30B0 begin() const { return LIt_008B30B0(head->next); } bool empty() const { return head->next == head; } };
void F8B28B0_008B30B0(cRZString *s);
struct cHost8B30B0_008B30B0 : Fill<0x128 / 4>
{
	virtual void Out_008B30B0(const cRZString *s) = 0;   // +0x128
	char pad_0x4[0x138 - 4];
	int f138;
	char pad_0x13c[0x150 - 0x13c];
	LS_008B30B0 l150;
	void Fn8B30B0();
};
#pragma code_seg(".text$008B30B0")
void cHost8B30B0_008B30B0::Fn8B30B0()
{
	cRZString path;
	if (l150.empty())
	{
		sStrP_008B30B0 lit_008B30B0((const char *)0xa8dcd4);
		char *p = lit_008B30B0.b;
		path.assign(p, lit_008B30B0.e);
		if (p)
			RZSTLFree_008B30B0(p);
	}
	else
	{
		path.SetP(&*l150.begin());
		F8B28B0_008B30B0(&path);
	}
	cRZString msg;
	msg.Sprintf((const char *)0xac8b08, f138, path.c_str());
	Out_008B30B0(&msg);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
