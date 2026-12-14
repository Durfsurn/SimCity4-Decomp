// f13: batch h, /O2 part (0x992150 ...): gfx-system QI users.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

#define U(n) virtual void u##n() = 0;

struct IPm : Fill<12>
{
	virtual void s12() = 0;
	U(13) U(14) U(15)
	virtual void s16() = 0;
	U(17) U(18)
	virtual bool s19() = 0;
	virtual float s20() = 0;
};
struct IPmPtr
{
	IPmPtr() : p(0) {}
	~IPmPtr() { if (p) ((IR *)p)->rel(); }
	IPm *p;
	struct IR : Fill<2> { virtual void rel() = 0; };
	IPm **operator&() { if (p) { IPm *t = p; p = 0; ((IR *)t)->rel(); } return &p; }
};
class cIGZGfxSys { public: virtual bool QI(uint32_t, void **) = 0; };
cIGZGfxSys *RZGetGfxSys();
struct Base290 { void b290(); };

struct M : Fill<21>
{
	virtual void s21(int, int) = 0;
	virtual void s22(int, float) = 0;
	U(23) U(24) U(25) U(26) U(27) U(28) U(29) U(30) U(31) U(32) U(33) U(34) U(35) U(36) U(37) U(38) U(39)
	virtual void s40(int) = 0;
	U(41)
	virtual void s42() = 0;
	U(43)
	virtual void s44(int) = 0;
	virtual void s45(int) = 0;
};

struct Obj
{ char pad_0x0[0xc4]; M * f_0xc4; char pad_0xc8[0x8]; float f_0xd0; char pad_0xd4[0x1]; uint8_t f_0xd5; uint8_t f_0xd6; uint8_t f_0xd7; 
	void fn992150();
	void fn9921D0();
};

#pragma code_seg(".text$00992150")
void Obj::fn992150()
{
	((Base290 *)this)->b290();
	IPmPtr p;
	if (RZGetGfxSys()->QI(0xc47b747c, (void **)&p))
	{
		if (f_0xd5)
		{
			p.p->s12();
			f_0xd5 = 0;
		}
		if (f_0xd7)
		{
			p.p->s16();
			f_0xd7 = 0;
		}
	}
}

#pragma code_seg(".text$009921D0")
void Obj::fn9921D0()
{
	IPmPtr p;
	f_0xd6 = 1;
	if (RZGetGfxSys()->QI(0xc47b747c, (void **)&p))
	{
		p.p->s12();
		bool b = p.p->s19();
		f_0xd6 = b;
		if (!b)
			f_0xd0 = p.p->s20();
	}
	M *m = f_0xc4;
	m->s45(4);
	f_0xc4->s44(0);
	f_0xc4->s22(4, 0.5f);
	f_0xc4->s45(5);
	f_0xc4->s45(1);
	f_0xc4->s21(4, 5);
	f_0xc4->s40(0);
	f_0xc4->s42();
}
#pragma code_seg()
