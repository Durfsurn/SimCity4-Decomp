// flags: o1
// cGZWin-derived message pre-handler (BaseDoMessage of a window class; names inferred).
#include "gzcom.h"

template <int N> struct Idx_0099A276 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_0099A276<N>) = 0; };
template <> struct Fill<0> {};

struct MsgP_0099A276 { uint32_t type, a4, a8, ac; };
struct RefW_0099A276
{
	cIGZUnknown *p;
	RefW_0099A276(cIGZUnknown *q);   // 0x0096E773
	~RefW_0099A276() { if (p) p->Release(); }
};
class cIMsgSink_0099A276 : public Fill<0xc / 4>
{
public:
	virtual bool m0c(void *who, MsgP_0099A276 *m) = 0;
	virtual bool m10(void *who, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;
};

struct WinM_0099A276 : public cIGZUnknown
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x4[0x10 - 4];
	uint32_t f10;
	char pad_0x14[0x10c - 0x14];
	cIMsgSink_0099A276 *sink;
	bool BaseDoMessage99A276(MsgP_0099A276 *m);
	void F999D43_0099A276();
	bool DoMessage99CCF0_0099A276(MsgP_0099A276 *m);
	__forceinline bool Post_0099A276(uint32_t a, uint32_t b, uint32_t c, uint32_t d) { return sink->m10(this, a, b, c, d); }
	__forceinline bool Post2_0099A276(MsgP_0099A276 *m) { return sink->m10(this, m->type, m->a4, m->a8, m->ac); }
};
#pragma code_seg(".text$0099A276")
bool WinM_0099A276::BaseDoMessage99A276(MsgP_0099A276 *m)
{
	uint32_t t = m->type;
	if (t == 0xa2bf8ad8)
	{
		if (m->a4 == f10)
		{
			F999D43_0099A276();
			return true;
		}
		return false;
	}
	if (t >= 7 && t <= 0xe)
	{
		if (sink)
		{
			RefW_0099A276 r(this);
			if (!sink->m0c(this, m) && sink)
				sink->m10(this, m->type, m->a4, m->a8, m->ac);
		}
		return DoMessage99CCF0_0099A276(m);
	}
	if (sink)
	{
		RefW_0099A276 r(this);
		if (sink->m0c(this, m))
			return true;
		if (sink && Post_0099A276(m->type, m->a4, m->a8, m->ac))
			return true;
	}
	return DoMessage99CCF0_0099A276(m);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
