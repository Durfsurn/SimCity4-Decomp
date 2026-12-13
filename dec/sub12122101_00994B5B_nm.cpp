// flags: o1
// NM 00993340 s30: orig 575 B; collects item rects into two vectors; vector growth hand-written
// NM 0099425F SetColors: orig 659 B; sequence of colour slot assignments
// NM 00994554 Init: orig 952 B; window init (sizes, flags, child grid creation)
// NM 00994B5B Paint: orig 413 B; per-character highlight painting
// NM 0099556F Layout: orig 762 B; builds column labels and sizes the window
// Window methods of the 0x0099xxxx UI classes (names inferred); this fields are raw offsets.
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
struct Item { int a, b, c, d, w, h; };
struct Rect2 { Rect a, b; };
struct VecR16
{
	Rect *b, *e, *c;
	__forceinline void push(const Rect &x)
	{
		if (e != c)
		{
			if (e)
				*e = x;
			++e;
		}
		else
		{
			unsigned size = e - b;
			unsigned len = size + (size >= 1 ? size : 1);
			Rect *nb = len ? (Rect *)RZSTLAlloc(len * 16) : 0;
			Rect *ne = nb;
			for (Rect *p = b; p != e; ++p, ++ne)
				if (ne)
					*ne = *p;
			if (ne)
				*ne = x;
			++ne;
			if (b)
				RZSTLFree(b);
			b = nb;
			e = ne;
			c = nb + len;
		}
	}
};
struct VecR32
{
	Rect2 *b, *e, *c;
	void overflow(Rect2 *pos, const Rect2 &x, const int &t, unsigned n, bool atEnd);   // 0x006915E0
	__forceinline void push(const Rect2 &x)
	{
		if (e != c)
		{
			if (e)
				*e = x;
			++e;
		}
		else
		{
			int dummy;
			overflow(e, x, dummy, 1, true);
		}
	}
};
struct ColList { void **items; unsigned count; int extra; };
struct sStrB
{
	sStrB();   // 0x00578390
	void Sprintf(const char *fmt, ...);   // 0x0090F574
	char *data() { return *(char **)((char *)this + 4); }
	int len() { return *(int *)((char *)this + 8) - *(int *)((char *)this + 4); }
	char pad[0x14];
};
struct WStr
{
	unsigned short *b, *e, *c;
	WStr(void *p);   // 0x0079CA50
	~WStr() { if (b) RZSTLFree(b); }
};
void RZWideToRZString(const unsigned short *s, unsigned n, unsigned cp, sStrB *out);   // 0x00911358
int NextCharLenB(const char *s, unsigned n, int cp);   // 0x009106A9

struct W
{
	void f993340(VecR16 *v16, VecR32 *v32);
	void f99425F();
	bool f994554();
	bool f994B5B();
	void f99556F(ColList *a);
	bool IsInit();   // 0x0099BC31
	bool Init2();   // 0x0099AFA8
	void Assign(void *p);   // 0x005447B0
	void PaintBase();   // 0x009BEA28
};
struct SvcB { void *p; SvcB(); ~SvcB(); };   // 0x007B2480 / 0x007B24B0
struct SvcA { void *p; SvcA(); ~SvcA(); };   // 0x004D7BB0 / 0x004D7B60
void *newSvc(unsigned int);   // 0x005E55E0
void *NewGrid(void *mem, unsigned id);   // 0x009ABC95

#pragma code_seg(".text$00994B5B")
bool W::f994B5B()
{
	PaintBase();
	if (FLD(int, 0x2bc) == 0x14)
		return true;
	unsigned ba = vcall<0x94, unsigned>(FLD(void *, 0x1a0), 0, 0);
	int bb = vcall<0x98, int>(FLD(void *, 0x1a0));
	int len = FLD(int, 0x2c4) - FLD(int, 0x2c0);
	int off = 0;
	int i = 0;
	if (len > 0)
	{
		do
		{
			int clen = NextCharLenB(FLD(char *, 0xe0) + off, FLD(int, 0xe4) - FLD(int, 0xe0) - off, -2);
			if (FLD(char *, 0x2c0)[i] != 0)
			{
				int x, y;
				void *e = (char *)this + 0xd8;
				vcall<0xf4, void>(e, &x, &y, off);
				Rect r;
				vcall<0xf0, void>(e, x, y, &r.l, &r.t);
				unsigned row = ba / 5 + bb;
				if (row >= (unsigned)FLD(int, 0x30))
					row = FLD(int, 0x30) - 1;
				r.t += row;
				r.b = r.t;
				int w = vcall<0xa0, int>(FLD(void *, 0x1a0), FLD(char *, 0xe0) + off, clen);
				r.r = w + r.l;
				int dx = FLD(int, 0x24);
				int dy = FLD(int, 0x28);
				r.t += dy;
				r.b += dy;
				r.l += dx;
				r.r += dx;
				unsigned char c = FLD(char *, 0x2c0)[i];
				uint32_t color;
				if (c < 4)
					color = FLD(uint32_t, 0x2cc + c * 4);
				else
					color = FLD(uint32_t, 0x2cc);
				int cnt = (c == 2) + 1;
				((VT1<0x54, void, uint32_t> *)FLD(void *, 0x6c))->s(((VT1<0x200, uint32_t, uint32_t> *)this)->s(color));
				while (cnt)
				{
					vcall<0x88, void>(FLD(void *, 0x6c), r.l, r.t, r.r, r.b);
					r.t++;
					r.b++;
					cnt--;
				}
			}
			off += clen;
			i++;
		} while (i < len);
	}
	return true;
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: GetPosition(0xf4) third argument is the byte offset off, not 0; also no volatile
// improves: 00994B5B
