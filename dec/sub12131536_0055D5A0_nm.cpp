#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint32_t;

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float kOne_0055D5A0;      // 0x00B0A0E8 (1.0f)
extern float kVecInit_0055D5A0;        // 0x00B22978

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	__forceinline cS3DVector3 Normalized() const { cS3DVector3 r(*this); r.Normalize(); return r; }
	__forceinline void Normalize() { float inv = kOne_0055D5A0 / Length(); x *= inv; y *= inv; z *= inv; }
};

struct cS3DVectorList { cS3DVector3 *first, *last, *end; };   // std::vector<cS3DVector3>

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cISC4PathData : public cIGZUnknown
{
public:
	virtual const cS3DVectorList *GetPath(uint32_t id, int flags);   // +0xC
};

class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	V1 V1 V1 V1 V1
	virtual bool HasFlag(uint32_t flag);   // +0x20
	V16 V16 V4 V4
	virtual cISC4PathData *GetPathData();   // +0xC4
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q) q->AddRef();
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &o)
	{
		if (&o != this)
			*this = o.p;
		return *this;
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

class cISC4Sound
{
public:
	V4 V1
	virtual void Play(int id);    // +0x14
	virtual void Stop(int id);    // +0x18
};
cISC4Sound *GetSound_0055D5A0();   // 0x00602640

class cISC4AutomataManager
{
public:
	V16 V4 V4 V4 V1 V1
	virtual void AddOccupant(void *a, cISC4NetworkOccupant *o);                 // +0x78
	virtual void RemoveOccupant(void *a, cISC4NetworkOccupant *o, uint32_t v); // +0x7C
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4AutomataManager *GetAutomataManager();   // +0xA0
};
extern cISC4City *g_city_0055D5A0;   // 0x00B43CEC

struct cSC4TrafficInfo { void Set(int v); };   // 0x005447B0

class cSC4Vehicle
{
public:
	V16
	virtual void MoveTo(const cS3DVector3 &pos, const cS3DVector3 &dir);   // +0x40
	V4 V4 V4 V1
	virtual void SetMode(int a, int b);   // +0x78
	V1 V1
	virtual void Fade(float a, float b);   // +0x84
	V16 V4 V1 V1 V1
	virtual int HasSound(int f);   // +0xE4
	V64 V4 V4 V4 V1 V1
	virtual uint32_t GetLane();   // +0x220
	V4 V4 V1 V1 V1
	virtual int GetTrafficType();   // +0x250
	V1
	virtual bool IsCounted();   // +0x258
	V4 V1 V1
	virtual void AdjustPoint(cS3DVector3 *p);   // +0x274

	void SetPath(cISC4NetworkOccupant *occ, uint32_t id, const cS3DVectorList *path, bool skip);

	char pad04[0x7c - 4];
	float length;                      // +0x7C
	char pad80[0xb0 - 0x80];
	cSC4TrafficInfo traffic;           // +0xB0
	char padb1[0x1ec - 0xb1];
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;   // +0x1EC
	cRZAutoRefCount<cISC4PathData> pathData;           // +0x1F0
	uint32_t pathId;                   // +0x1F4
	const cS3DVectorList *path;        // +0x1F8
	int pathIndex;                     // +0x1FC
	char pad200[0x264 - 0x200];
	cS3DVector3 start;                 // +0x264
};

#pragma code_seg(".text$0055D5A0")
void cSC4Vehicle::SetPath(cISC4NetworkOccupant *occ, uint32_t id, const cS3DVectorList *newPath, bool skip)
{
	cRZAutoRefCount<cISC4PathData> data;
	cRZAutoRefCount<cISC4NetworkOccupant> oldOccupant(occupant);
	uint32_t lane = GetLane();
	occupant = occ;
	if (occ)
	{
		data = occupant->GetPathData();
		if (data && !newPath)
			newPath = data->GetPath(id, 0);
	}
	if (newPath && data)
	{
		pathId = id;
		pathData = data;
		path = newPath;
		cS3DVector3 a(kVecInit_0055D5A0, kVecInit_0055D5A0, kVecInit_0055D5A0);
		cS3DVector3 b(kVecInit_0055D5A0, kVecInit_0055D5A0, kVecInit_0055D5A0);
		cS3DVector3 dir(kVecInit_0055D5A0, kVecInit_0055D5A0, kVecInit_0055D5A0);
		pathIndex = 0;
		if (skip)
			SetMode(4, 0);
		else
		{
			a = newPath->first[0];
			AdjustPoint(&a);
			b = path->first[1];
			AdjustPoint(&b);
			start = a;
			cS3DVector3 d = b - a;
			d.Normalize();
			dir = d;
			a = start - dir * length * 0.5f;
			MoveTo(a, dir);
		}
	}
	else
	{
		path = 0;
		pathData = 0;
		pathIndex = 0;
	}
	if (occupant != oldOccupant)
	{
		cIGZUnknown *was = 0;
		cIGZUnknown *now = 0;
		if (occupant && occupant->HasFlag(0x80000))
			occupant->QueryInterface(0x8a4bd52b, (void **)&now);
		if (oldOccupant && oldOccupant->HasFlag(0x80000))
			oldOccupant->QueryInterface(0x8a4bd52b, (void **)&was);
		if (now && !was)
		{
			Fade(0.0f, 0.8f);
			if (HasSound(0x10))
				GetSound_0055D5A0()->Play(0xe);
		}
		else if (was)
		{
			Fade(1.0f, 0.1f);
			if (HasSound(0x10))
				GetSound_0055D5A0()->Stop(0xe);
		}
		if (now)
			now->Release();
		if (was)
			was->Release();
	}
	cISC4AutomataManager *mgr = g_city_0055D5A0->GetAutomataManager();
	if (mgr)
	{
		if (oldOccupant)
			mgr->RemoveOccupant(this, oldOccupant, lane);
		if (occupant)
		{
			mgr->AddOccupant(this, occupant);
			if (IsCounted())
				traffic.Set(GetTrafficType());
		}
	}
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0055D5A0
