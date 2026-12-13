// flags: o1
typedef unsigned int uint32_t;
struct Rect { int l, t, r, b; };
struct Msg { uint32_t id; void *p; void *q; int r; };
struct MsgInit : Msg { MsgInit(uint32_t i, void *a, void *b, int c) { id = i; p = a; q = b; r = c; } };
class cIMsgSink
{
public:
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual bool m0c(void *who, Msg *m);
	virtual bool m10(void *who, uint32_t a, void *b, void *c, int d);
};
class cIGZImage
{
public:
	virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8();
	virtual uint32_t GetHeight();   // +0x24
	virtual uint32_t GetWidth();    // +0x28
	virtual void i11();
	virtual void *GetTile(const Rect *rc, int a, int b);   // +0x30
};
class cIGZImage1
{
public:
	virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8();
	virtual void i9(); virtual void i10(); virtual void i11();
	virtual void *GetTile(const Rect *rc);   // +0x30
};
class cIGZDrawContext
{
public:
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
	virtual void d20();
	virtual void SetColor(uint32_t c);   // +0x54
	virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
	virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34();
	virtual void FillRect(const Rect *rc);   // +0x8c
	virtual void d36(); virtual void d37();
	virtual void BltTiled(cIGZImage *img, void *tile);   // +0x98
	virtual void BltStretched(cIGZImage *img, void *tile);   // +0x9c
};
void RZDrawBltEdge(cIGZDrawContext *dc, cIGZImage *img, const Rect *edge, const Rect *area, bool b);   // 0x008D8800
void RZDrawBevel(cIGZDrawContext *dc, const Rect *rc, uint32_t a, uint32_t b);   // 0x008D9470
void RZDrawBevelRect(cIGZDrawContext *dc, const Rect *rc, uint32_t color, bool b, int c);   // 0x008D9900
struct WinA
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
	virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
	virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125();
	virtual uint32_t GetFillColor();   // +0x1f8
	char pad4[0x24 - 4];
	Rect area;                  // +0x24
	char pad34[0x6c - 0x34];
	cIGZDrawContext *dc;        // +0x6c
	char pad70[0xdc - 0x70];
	uint32_t genFlags;          // +0xdc
	char padE0[0xf4 - 0xe0];
	int drawMode;               // +0xf4
	cIGZImage *image;           // +0xf8
	char padFC[0x10c - 0xfc];
	cIMsgSink *sink;            // +0x10c
	bool GZPaint();
	__forceinline bool Post(uint32_t a, void *b, void *c, int d) { return sink->m10(this, a, b, c, d); }
};
#pragma code_seg(".text$009995E7")
bool WinA::GZPaint()
{
	if (genFlags & 0x8000)
		return true;
	if (sink)
	{
		Msg m;
		m.id = 0xa2bf8acd;
		m.q = 0;
		m.r = 0;
		m.p = &area;
		if (sink->m0c(this, &m) || (sink && Post(m.id, m.p, m.q, 0)))
			goto notify;
	}
	if (image)
	{
		if (!(genFlags & 0x2000))
		{
			if (drawMode == 0)
				dc->BltStretched(image, image->GetTile(&area, 0, 0));
			else if (drawMode == 1)
				dc->BltTiled(image, ((cIGZImage1 *)image)->GetTile(&area));
			else if (drawMode == 2)
			{
				uint32_t w = image->GetWidth() / 3;
				uint32_t h = image->GetHeight() / 3;
				Rect edge;
				edge.l = 0;
				edge.t = 0;
				edge.b = w;
				edge.r = h;
				RZDrawBltEdge(dc, image, &edge, &area, true);
			}
		}
		if (!(genFlags & 0x4000))
			RZDrawBevel(dc, &area, 0xffffffff, 0xff000000);
	}
	else if (genFlags & 0x4000)
	{
		if (!(genFlags & 0x2000))
		{
			dc->SetColor(GetFillColor());
			dc->FillRect(&area);
		}
	}
	else if (genFlags & 0x2000)
		RZDrawBevel(dc, &area, 0xffffffff, 0xff000000);
	else
		RZDrawBevelRect(dc, &area, GetFillColor(), true, 1);
notify:
	if (sink)
	{
		Msg m;
		m.id = 0xa2bf8ace;
		m.q = 0;
		m.r = 0;
		m.p = &area;
		if (!sink->m0c(this, &m) && sink)
			Post(m.id, m.p, m.q, m.r);
		m.id = 0xa2bf8acf;
		if (!sink->m0c(this, &m) && sink)
			Post(m.id, m.p, m.q, m.r);
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 009995E7
