// flags: o1
// NM 0090A24D cLineLayout_0090A24D::Flush: orig 258 B, ours 258 B, 16 diff lines; register allocation (same size)
// NM 0090C443 cGimexLoad::LoadWith_0090A24D: orig 300 B, ours 293 B, 29 diff lines; register allocation / cdq-idiv shape
// NM 0091479D SetCmdLineModulePath: orig 659 B, ours 664 B, 25 diff lines; string temp lifetimes and tail merging
// NM 00908B04 FindFont: orig 418 B, ours 465 B, 28 diff lines; original tail-merges the three fallback paths, ours duplicates them (11% big)
// NM 00910BD3 SpecSplit: orig 581 B, ours 548 B, 23 diff lines; loop shape differs (6% short)
// NM 00914C70 Tokenize: orig 420 B, ours 430 B, 29 diff lines; register allocation
// NM 00908CA6 cHtmlItem58::cHtmlItem58: orig 599 B, ours 575 B, 19 diff lines; entity loop temp lifetimes (4% short)
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
template <class T> struct W_prmw_0090A24D { T v; W_prmw_0090A24D() {} W_prmw_0090A24D(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0090A24D &operator=(T x) { v = x; return *this; } };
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper_0090A24D();   // 0x0090EB8E
	void Trim_0090A24D();   // 0x0090E8A6
	bool BeginsWith(const char *p, uint32_t n);   // 0x0090E443
	cRZString SplitToken(const char *delim);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5_0090A24D { virtual void V0_0090A24D(); std::string s; uint32_t rc; sStrCD5_0090A24D(const char *p); };

// ---- cHtmlParserView_0090A24D model (names inferred) ----
#define FLD_0090A24D(t, o) (*(t *)((char *)this + (o)))
struct sTagSetD4_0090A24D { char pad_0xad[12]; };
extern sTagSetD4_0090A24D gTS_B624A4, gTS_B624B8, gTS_B624C4, gTS_B624D0, gTS_B624DC, gTS_B624E8, gTS_B624F4, gTS_B62500, gTS_B6250C, gTS_B62518_0090A24D;
bool IsInTagSet_0090A24D(int tag, const sTagSetD4_0090A24D &set);   // 0x008FEE4A (cdecl)

class cHtmlItem_0090A24D
{
public:
	virtual ~cHtmlItem_0090A24D();
	char body[0x24];
};
class cHtmlSink_0090A24D
{
public:
	virtual ~cHtmlSink_0090A24D();
	virtual void Add(cHtmlItem_0090A24D *item);
};
struct cHtmlItemBlk_0090A24D : public cHtmlItem_0090A24D { cHtmlItemBlk_0090A24D(int kind, int idx); char pad_0xad[4]; };   // 0x908704, size 0x2c
struct cHtmlItemY_0090A24D : public cHtmlItem_0090A24D { cHtmlItemY_0090A24D(); };   // 0x8FED34, size 0x28
struct cHtmlItemZ_0090A24D : public cHtmlItem_0090A24D { cHtmlItemZ_0090A24D(); void SetStr_0090A24D(cRZString *s); char pad_0xad[0x14]; };   // SetStr_0090A24D 0x8FE68F   // 0x8FEE14, size 0x3c
struct cTagEntry_0090A24D { char pad_0xad[0x18]; int id; };
struct cTagMap_0090A24D { cTagEntry_0090A24D *Find(const sStrCD5_0090A24D *key); };   // 0x8FEAD9
extern cTagMap_0090A24D gTagMap_0090A24D;   // 0xB624A4

template <int N> struct Idx4_0090A24D {};
template <int N> struct Fill4_0090A24D : Fill4_0090A24D<N - 1> { virtual void f(Idx4_0090A24D<N>) = 0; };
template <> struct Fill4_0090A24D<0> {};
template <int O> struct VCall0b_0090A24D : Fill4_0090A24D<O / 4> { virtual bool s() = 0; };
struct cColorSvc_0090A24D : Fill4_0090A24D<0x88 / 4> { virtual unsigned MakeColor(long r, long g, long b) = 0; };
cColorSvc_0090A24D *GetColorSvc_0090A24D();   // 0x913C1A
struct cHtmlItemTd_0090A24D : public cHtmlItem_0090A24D { cHtmlItemTd_0090A24D(); void F9083C5_0090A24D(cRZString *s); void F8FE64E_0090A24D(cRZString *s); char pad_0xad[0x6c]; };   // ctor 0x908723, size 0x94
struct cURL2_0090A24D
{
	cURL2_0090A24D();   // 0x8216E0
	~cURL2_0090A24D();   // 0x8128A0
	void Resolve_0090A24D(cRZString *rel, void *base);   // 0x823A90
	cRZString *Get();   // 0x8216C0
	char pad_0xad[0xbc];
};
struct cDocBg_0090A24D { char pad_0xad[0x40]; char flag; void F8FE5D1_0090A24D(unsigned *c); void F9081D2_0090A24D(cRZString *s); void F90820F_0090A24D(cRZString *s); short F90824C_0090A24D(cRZString *s); };
class cHtmlParserView_0090A24D : public Fill4_0090A24D<0x40 / 4>
{
public:
	virtual void M40_0090A24D(cHtmlItem_0090A24D *q, cRZString *bg);
	bool BodyTag_0090A24D();   // 0x907E42
	bool F906ACD_0090A24D();
	bool F905EA7_0090A24D(cHtmlItem_0090A24D *i);
	bool F906C26_0090A24D(cHtmlItem_0090A24D *i);
	bool F906BE1_0090A24D(cHtmlItem_0090A24D *i);
	bool F906B90_0090A24D(cHtmlItem_0090A24D *i);
	void EndTagX_0090A24D(const void *a, const void *b);   // 0x8FF7FD
	void Step_0090A24D(bool flag);
	bool Token_0090A24D(int c);
	bool TokenEx_0090A24D(cHtmlSink_0090A24D *sink, int endTok, int val);
	bool AddChild(cHtmlItem_0090A24D *item);
	bool AddChild2_0090A24D(cHtmlItem_0090A24D *item);
	bool StateB_0090A24D(cHtmlSink_0090A24D *sink);
	bool StateC_0090A24D(cHtmlSink_0090A24D *sink);
	bool Process(cHtmlSink_0090A24D *sink);
	bool FontLike_0090A24D(cHtmlItem_0090A24D *item);   // 0x90727D
	bool F906985_0090A24D(cHtmlItem_0090A24D *item);
	bool F907C3E_0090A24D(cHtmlItem_0090A24D *item);
	bool F906E59_0090A24D(cHtmlItem_0090A24D *item);
	bool F905FED_0090A24D(cHtmlItem_0090A24D *item, int n);
	bool F9063E6_0090A24D(cHtmlItem_0090A24D *item);
	bool F9061DC_0090A24D(cHtmlItem_0090A24D *item);
	bool F906D9B_0090A24D(cHtmlItem_0090A24D *item);
	bool F906C6B_0090A24D(cHtmlItem_0090A24D *item);
	bool F906D32_0090A24D(cHtmlItem_0090A24D *item);
	bool F9066A3_0090A24D(cHtmlItem_0090A24D *item);
	bool F906A5D_0090A24D(cHtmlItem_0090A24D *item);
	bool F90614F_0090A24D(cHtmlItem_0090A24D *item);
	bool F90097A_0090A24D(cHtmlItem_0090A24D *item);
	bool F906754_0090A24D(cHtmlItem_0090A24D *item);
	bool F906F1D_0090A24D(cHtmlItem_0090A24D *item);
	bool F906D22_0090A24D(cHtmlItem_0090A24D *item);
	bool F906F3C_0090A24D(cHtmlItem_0090A24D *item);
	bool F8FFAC2_0090A24D();   // M8FFAC2
	bool F8FFF91_0090A24D();
	cHtmlItem_0090A24D *Lookup(int key);
	void F8FEEFA_0090A24D(cHtmlItem_0090A24D *item);
	void Reset();     // 0x902D28
	void Update_0090A24D();    // 0x900E5F
	void F9056DA_0090A24D();
	bool TryAttr_0090A24D(const void *name, cRZString *out, int flag);   // 0x90072C
};
void __stdcall HtmlAssign_0090A24D(void *dst, cHtmlItem_0090A24D *item);   // 0x8FE6E2
struct sIntVec_0090A24D { int *b; int *e; void PushBack_0090A24D(const int *p); };   // 0x8FF7B6
struct sItemVec_0090A24D { void PushBack_0090A24D(cHtmlItem_0090A24D *const *p); };   // 0x8FF785

// ---- vcall_0090A24D helpers (work/d7/prelude.txt) ----
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

template <int N> struct Idx_0090A24D {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_0090A24D<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R_0090A24D> struct VT0_0090A24D : Fill<O / 4> { virtual R_0090A24D s() = 0; };
template <int O, class R_0090A24D, class A> struct VT1_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A) = 0; };
template <int O, class R_0090A24D, class A, class B> struct VT2_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B) = 0; };
template <int O, class R_0090A24D, class A, class B, class C> struct VT3_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D> struct VT4_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D, class E> struct VT5_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D, E) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D> struct VT6_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D, E, F_0090A24D) = 0; };
template <int O, class R_0090A24D> __forceinline R_0090A24D vcall_0090A24D(void *o) { return ((VT0_0090A24D<O, R_0090A24D> *)o)->s(); }
template <int O, class R_0090A24D, class A> __forceinline R_0090A24D vcall_0090A24D(void *o, A a) { return ((VT1_0090A24D<O, R_0090A24D, A> *)o)->s(a); }
template <int O, class R_0090A24D, class A, class B> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b) { return ((VT2_0090A24D<O, R_0090A24D, A, B> *)o)->s(a, b); }
template <int O, class R_0090A24D, class A, class B, class C> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c) { return ((VT3_0090A24D<O, R_0090A24D, A, B, C> *)o)->s(a, b, c); }
template <int O, class R_0090A24D, class A, class B, class C, class D> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d) { return ((VT4_0090A24D<O, R_0090A24D, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R_0090A24D, class A, class B, class C, class D, class E> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d, E e) { return ((VT5_0090A24D<O, R_0090A24D, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d, E e, F_0090A24D f) { return ((VT6_0090A24D<O, R_0090A24D, A, B, C, D, E, F_0090A24D> *)o)->s(a, b, c, d, e, f); }
struct Rect_0090A24D { int l, t, r, b; };
void RZFree_0090A24D(void *);   // 0x005E5620
void *RZSTLAlloc_0090A24D(unsigned int);   // 0x0090CF54
void RZSTLFree_0090A24D(void *);   // 0x0090CF63
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D> struct VT7_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D, E, F_0090A24D, G_0090A24D) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H> struct VT8_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D, E, F_0090A24D, G_0090A24D, H) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H, class I> struct VT9_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D, E, F_0090A24D, G_0090A24D, H, I) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d, E e, F_0090A24D f, G_0090A24D g) { return ((VT7_0090A24D<O, R_0090A24D, A, B, C, D, E, F_0090A24D, G_0090A24D> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d, E e, F_0090A24D f, G_0090A24D g, H h) { return ((VT8_0090A24D<O, R_0090A24D, A, B, C, D, E, F_0090A24D, G_0090A24D, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H, class I> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d, E e, F_0090A24D f, G_0090A24D g, H h, I i) { return ((VT9_0090A24D<O, R_0090A24D, A, B, C, D, E, F_0090A24D, G_0090A24D, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H, class I, class J_0090A24D> struct VT10_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D, E, F_0090A24D, G_0090A24D, H, I, J_0090A24D) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H, class I, class J_0090A24D, class K_0090A24D> struct VT11_0090A24D : Fill<O / 4> { virtual R_0090A24D s(A, B, C, D, E, F_0090A24D, G_0090A24D, H, I, J_0090A24D, K_0090A24D) = 0; };
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H, class I, class J_0090A24D> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d, E e, F_0090A24D f, G_0090A24D g, H h, I i, J_0090A24D j) { return ((VT10_0090A24D<O, R_0090A24D, A, B, C, D, E, F_0090A24D, G_0090A24D, H, I, J_0090A24D> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R_0090A24D, class A, class B, class C, class D, class E, class F_0090A24D, class G_0090A24D, class H, class I, class J_0090A24D, class K_0090A24D> __forceinline R_0090A24D vcall_0090A24D(void *o, A a, B b, C c, D d, E e, F_0090A24D f, G_0090A24D g, H h, I i, J_0090A24D j, K_0090A24D k) { return ((VT11_0090A24D<O, R_0090A24D, A, B, C, D, E, F_0090A24D, G_0090A24D, H, I, J_0090A24D, K_0090A24D> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }


#define AT(t, p, o) (*(t *)((char *)(p) + (o)))
struct cSvcPtr673960_0090A24D { cSvcPtr673960_0090A24D(); ~cSvcPtr673960_0090A24D(); void *p; };   // 0x5D4920 / 0x5D4950
struct sFontSpec_0090A24D { W_prmw_0090A24D<int> pad0; std::string names; int f14; unsigned f18; W_prmw_0090A24D<int> f1c; int f20; };


struct cFmt_0090A24D { cFmt_0090A24D(int k); char b[8]; };   // 0x44A490
struct sRectD4_0090A24D { int l, t, r, b; };
struct cHtmlCtxD4_0090A24D { void ToScreen(const sRectD4_0090A24D *in, sRectD4_0090A24D *out); };   // 0x8FDF8C
struct cHtmlItemM_0090A24D { void Merge(const sRectD4_0090A24D *r); };   // 0x9084A0
struct sLineRec_0090A24D { sRectD4_0090A24D rc; int start; int len; };
struct sLineVec_0090A24D { void Push(const sLineRec_0090A24D *r); };   // 0x90A216
int F90A8F5_0090A24D(void *strobj, int n);   // cdecl

struct cLineLayout_0090A24D
{
	bool Flush(cHtmlCtxD4_0090A24D *ctx);
	char pad_0xad[0x40];
};

#pragma code_seg(".text$0090A24D")
bool cLineLayout_0090A24D::Flush(cHtmlCtxD4_0090A24D *ctx)
{
    {
        int w2;
        {
            unsigned total = FLD_0090A24D(int, 0xc) - FLD_0090A24D(int, 8);
            int a = vcall_0090A24D<0x98, int>(FLD_0090A24D(void *, 0x18));
            int oy = AT(int, ctx, 0x30) - a;
            int ox = AT(int, ctx, 0x34);
            char *text = (char *)(FLD_0090A24D(int, 0x28) + FLD_0090A24D(int, 8));
            int n = FLD_0090A24D(int, 0x2c);
            {
                sLineRec_0090A24D rec;
                int p;
                uint32_t c_107;
                while (n > 0)
                {
                    void * a_257 = &FLD_0090A24D(char, 4);
                    p = F90A8F5_0090A24D(a_257, n);
                    if (text[p] != 0x20)
                    {
                        break;
                    }
                    uint32_t c_273 = n;
                    c_107 = c_273;
                    n = p;
                }
                int w1 = vcall_0090A24D<0xc0, int>(FLD_0090A24D(void *, 0x18), text, n);
                {
                    if (n == FLD_0090A24D(int, 0x2c))
                    {
                        w2 = w1;
                    }
                    else
                    {
                        char * c_218 = text;
                        w2 = vcall_0090A24D<0xc0, int>(FLD_0090A24D(void *, 0x18), c_218, FLD_0090A24D(int, 0x2c));
                    }
                    cHtmlCtxD4_0090A24D * c_17 = ctx;
                    AT(int, c_17, 0x34) += w2;
                }
                int top = AT(int, ctx, 0x38);
                sRectD4_0090A24D r1;
                r1.l = ox;
                r1.t = oy + top;
                r1.r = w1 + ox;
                r1.b = AT(int, ctx, 0x2c) + top;
                sRectD4_0090A24D r2;
                sRectD4_0090A24D c_65 = r2;
                sRectD4_0090A24D * a_81 = &r2;
                ctx->ToScreen(&r1, a_81);
                sRectD4_0090A24D c_2 = r2;
                {
                    const sRectD4_0090A24D * a_183 = &r2;
                    ((cHtmlItemM_0090A24D *)((char *)this - 0x1c))->Merge(a_183);
                }
                {
                    rec.rc = r2;
                    rec.start = FLD_0090A24D(int, 0x28);
                    rec.len = FLD_0090A24D(int, 0x2c);
                    sLineRec_0090A24D c_274 = rec;
                    const sLineRec_0090A24D * a_286 = &rec;
                    ((sLineVec_0090A24D *)&FLD_0090A24D(char, 0x30))->Push(a_286);
                }
            }
            FLD_0090A24D(int, 0x28) += FLD_0090A24D(int, 0x2c);
            if (FLD_0090A24D(unsigned, 0x28) >= total)
            {
                FLD_0090A24D(char, -0x13) = 1;
                return true;
            }
        }
    }
    return false;
}



struct sWBuf_0090A24D { void Resize(unsigned n); };   
struct cLoaderD4_0090A24D { };
bool F90C1D4_0090A24D(void *self, void *img, void *data, void *surf);

struct cGimexLoadD4_0090A24D
{
	bool LoadWith_0090A24D(void *ld, int idx, void *surf, unsigned fmt);
	char pad_0xad[0x20];
	sWBuf_0090A24D buf;
	void *data;
	bool F90C1D4_0090A24D(void *img, void *dat, void *surf);
};

#pragma code_seg()
// submitted: noratheexplora
