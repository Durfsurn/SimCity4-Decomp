// flags: o1
// NM 009DFF00 __write_integer_backward<unsigned __int64>: orig 224 B, ours 208 B, 37 diff lines; STLport 4.6.2 source (num_put.c), flags raw
// NM 009DC5E8 f151CC20_0 ctor: orig 299 B, ours 299 B, 7 diff lines; vptr stores and member inits
// NM 009DAE9F cClass84174448 ctor: orig 105 B, ours 105 B, 8 diff lines; base ctor, vptrs, tree member, own fields
// NM 009DD8D0 bad_cast checked get: orig 64 B, ours 59 B, 25 diff lines; vector element or throw "bad cast"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R> struct VT0 : Fill<O / 4> { virtual R s() = 0; };
template <int O, class R, class A> struct VT1 : Fill<O / 4> { virtual R s(A) = 0; };
template <int O, class R, class A, class B> struct VT2 : Fill<O / 4> { virtual R s(A, B) = 0; };
template <int O, class R, class A, class B, class C> struct VT3 : Fill<O / 4> { virtual R s(A, B, C) = 0; };
template <int O, class R, class A, class B, class C, class D> struct VT4 : Fill<O / 4> { virtual R s(A, B, C, D) = 0; };
template <int O, class R, class A, class B, class C, class D, class E> struct VT5 : Fill<O / 4> { virtual R s(A, B, C, D, E) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F> struct VT6 : Fill<O / 4> { virtual R s(A, B, C, D, E, F) = 0; };
template <int O, class R> __forceinline R vcall(void *o) { return ((VT0<O, R> *)o)->s(); }
template <int O, class R, class A> __forceinline R vcall(void *o, A a) { return ((VT1<O, R, A> *)o)->s(a); }
template <int O, class R, class A, class B> __forceinline R vcall(void *o, A a, B b) { return ((VT2<O, R, A, B> *)o)->s(a, b); }
template <int O, class R, class A, class B, class C> __forceinline R vcall(void *o, A a, B b, C c) { return ((VT3<O, R, A, B, C> *)o)->s(a, b, c); }
template <int O, class R, class A, class B, class C, class D> __forceinline R vcall(void *o, A a, B b, C c, D d) { return ((VT4<O, R, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R, class A, class B, class C, class D, class E> __forceinline R vcall(void *o, A a, B b, C c, D d, E e) { return ((VT5<O, R, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R, class A, class B, class C, class D, class E, class F> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f) { return ((VT6<O, R, A, B, C, D, E, F> *)o)->s(a, b, c, d, e, f); }
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> struct VT10 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> struct VT11 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J, K) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j) { return ((VT10<O, R, A, B, C, D, E, F, G, H, I, J> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j, K k) { return ((VT11<O, R, A, B, C, D, E, F, G, H, I, J, K> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }

extern const char hex_lo[];   // 0x00AE5540
extern const char hex_hi[];   // 0x00AE5554

struct SubF
{
	void F93BAEF();   // 0x0093BAEF
	void F9DBC16();   // 0x009DBC16
	void F5650A0();   // 0x005650A0
	void F99784E();   // 0x0099784E
	void F930B02();   // 0x00930B02
	void F96EDBC();   // 0x0096EDBC
	void F91DD53();   // 0x0091DD53
};
struct SvcBase
{ unsigned f_0x0; unsigned f_0x4; unsigned f_0x8; char pad_0xc[0x20]; char f_0x2c; char pad_0x2d[0x3]; int f_0x30; int f_0x34; int f_0x38; int f_0x3c; int f_0x40; char pad_0x44[0x14]; int f_0x58; char pad_0x5c[0x108]; int f_0x164; int f_0x168; int f_0x16c; int f_0x170; int f_0x174; int f_0x178; int f_0x17c; char f_0x180; char pad_0x181[0x7]; char f_0x188; char pad_0x189[0x3]; int f_0x18c; char pad_0x190[0x4]; int f_0x194; char pad_0x198[0x10]; char f_0x1a8; char f_0x1a9; char f_0x1aa; char f_0x1ab; char f_0x1ac; char f_0x1ad; char f_0x1ae; 
	void Dtor9DC172();
	SvcBase *Ctor9DC5E8();
	void CtorSvc(unsigned id, int a, int b);   // 0x0091DDCF
	void Fn9DBADD(void *a);   // 0x009DBADD
	void Fn930B91();   // 0x00930B91
	void Fn969AD5();   // 0x00969AD5
	void Fn891C2F();   // 0x00891C2F
	void Init4F5A00(void *a);   // 0x004F5A00
	void Fn92E6C9();   // 0x0092E6C9
	void Fn93F7EB(void *a);   // 0x0093F7EB
};
#define REL(o) do { void *q_ = FLD(void *, o); if (q_) vcall<8, void>(q_); } while (0)



#pragma code_seg(".text$009DC5E8")
SvcBase *SvcBase::Ctor9DC5E8()
{
	char tmp;
	f_0x0 = 0xae47e8;
	((SvcBase *)((char *)this + 4))->CtorSvc(0xa417445e, 0x1312d0, 0x4c4b41);
	f_0x0 = 0xae4910;
	f_0x4 = 0xae48d8;
	f_0x8 = 0xae48c0;
	((SvcBase *)((char *)this + 0x20))->Fn9DBADD(&tmp);
	((SvcBase *)((char *)this + 0x24))->Fn930B91();
	f_0x2c = 0;
	f_0x30 = 0;
	f_0x34 = 0;
	f_0x38 = 0;
	f_0x3c = 0;
	{ int *p = &f_0x40; *p = 0; }
	((SvcBase *)((char *)this + 0x44))->Fn969AD5();
	f_0x58 = 0;
	((SvcBase *)((char *)this + 0x5c))->Fn891C2F();
	f_0x164 = 0;
	f_0x168 = 0;
	f_0x16c = 0;
	f_0x170 = 0;
	f_0x174 = 0;
	f_0x178 = 0;
	f_0x17c = 0;
	f_0x180 = 1;
	((SvcBase *)((char *)this + 0x184))->Init4F5A00(&tmp);
	f_0x188 = 0;
	f_0x18c = 0;
	((SvcBase *)((char *)this + 0x190))->Init4F5A00(&tmp);
	f_0x194 = 1;
	((SvcBase *)((char *)this + 0x198))->Fn92E6C9();
	((SvcBase *)((char *)this + 0x1a4))->Fn93F7EB(&tmp);
	f_0x1a9 = 0;
	f_0x1ad = 0;
	f_0x1a8 = 1;
	f_0x1aa = 1;
	f_0x1ab = 1;
	f_0x1ac = 1;
	f_0x1ae = 1;
	return this;
}

struct RbX
{
	char *hdr;
	int cnt;
	int cmp;
	RbX *Ctor9DAE05(int *cmpv, void *alloc);
	RbX *Ctor9DAE81();
	void Base(void *a);   // 0x0041D990
};


struct StrmX
{ unsigned f_0x0; unsigned f_0x4; unsigned f_0x8; char pad_0xc[0x1b0]; unsigned f_0x1bc; void * f_0x1c0; unsigned f_0x1c4; void * f_0x1c8; unsigned f_0x1cc; void * f_0x1d0; int f_0x1d4; int f_0x1d8; 
	void Dtor9DAE38();
	StrmX *Ctor9DAE9F();
	void F9DA7A1();   // 0x009DA7A1
	void F9DADEE();   // 0x009DADEE
	void F9DC172();   // 0x009DC172
	void F9DC5E8();   // 0x009DC5E8
};

#pragma code_seg(".text$009DAE9F")
StrmX *StrmX::Ctor9DAE9F()
{
	F9DC5E8();
	f_0x0 = 0xae46e8;
	f_0x4 = 0xae46b4;
	f_0x8 = 0xae469c;
	((RbX *)((char *)this + 0x1b0))->Ctor9DAE81();
	f_0x1bc = 0xae466c;
	f_0x1c4 = 0xae467c;
	f_0x1cc = 0xae468c;
	{ int *p = &f_0x1d4; *p = 0; }
	{ int *p = &f_0x1d8; *p = 0; }
	f_0x1c0 = this;
	f_0x1c8 = this;
	f_0x1d0 = this;
	return this;
}

struct ExcB { char d[12]; ExcB(const char *m); ExcB(const ExcB &o) { *(__int64 *)d = *(const __int64 *)o.d; *(int *)(d + 8) = *(const int *)(o.d + 8); } };   // 0x009F5BDF
struct CastX { void *at(const unsigned *idx); };
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/o1/cGZWinMgrBase/D37_SvcBase.cpp
