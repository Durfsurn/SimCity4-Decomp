//@@block 00550760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(sqrt)
extern "C" double sqrt(double);
struct Vec684_00550760 { float x, y, z; __forceinline Vec684_00550760() {} __forceinline Vec684_00550760(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline Vec684_00550760 Mul_00550760(const float& s) const { return Vec684_00550760(x * s, y * s, z * s); } __forceinline void Scale(const float& s) { x *= s; y *= s; z *= s; } __forceinline float Len() const { float a = x, b = y, c = z; return (float)sqrt(c * c + b * b + a * a); } };
struct Seg684_00550760 { Vec684_00550760* pts; };
struct Path684_00550760 { V1 virtual void AddRef(); virtual void Release(); virtual Seg684_00550760* GetSeg(int,int); V4 V4 V4 virtual char Flag(); };
struct Foo684_00550760 { V1 V1 virtual void Release(); };
struct Net684_00550760 {
    virtual char QI(unsigned,void*); virtual void AddRef(); virtual void Release();
    V4 V1 virtual char Has(int);
    V16 V16 V4 V4 virtual Path684_00550760* GetPath();
    V4 V1 V1 virtual float GetHeight(float,float);
};
struct AR684_00550760 {
    Path684_00550760* p;
    __forceinline void Clear() { if (p) { Path684_00550760* q = p; p = 0; q->Release(); } }
    __forceinline void Assign(AR684_00550760& r) {
        if (&r != this) {
            Path684_00550760* o = p;
            if (r.p != o) {
                r.p->AddRef();
                p = r.p;
                if (o) o->Release();
            }
        }
    }
};
struct Sl684_00550760 { V4 V1 virtual void Start(int); virtual void Stop(int); };
struct G2684_00550760;
struct Xb0684_00550760 { int F(int); };
extern float DAT_00b2293c_00550760;
Sl684_00550760* FUN_00602640_00550760();
struct Auto684_00550760 {
    V4 V4 V1 V1 virtual void SetEnd_00550760(Vec684_00550760*);
    V4 V1 virtual void SetStart_00550760(Vec684_00550760*,Vec684_00550760*);
    V4 V4 V4 V1 virtual void SetState_00550760(int,int);
    V1 V1 virtual void SetSpeed_00550760(float,float);
    V16 V4 V1 V1 V1 virtual void* GetThing_00550760(int);
    V64 V4 V4 V4 V1 V1 virtual int GetInfo_00550760();
    V4 V4 V1 V1 V1 virtual int GetB();
    V1 virtual char HasB_00550760();
    V4 V1 V1 virtual void Project_00550760(Vec684_00550760*);
    V1 V1 virtual void Notify();
    char pad_0xad4[0xac];
    Xb0684_00550760 xb0;
    char pad_0xadb1[0x13b];
    Net684_00550760* net;
    AR684_00550760 path;
    int x1f4;
    Seg684_00550760* seg;
    int x1fc;
    void SetPath(Net684_00550760*,int,Seg684_00550760*,char);
};
struct G2684_00550760 { V16 V4 V4 V4 V1 V1 virtual void Add(Auto684_00550760*,Net684_00550760*); virtual void Remove(Auto684_00550760*,Net684_00550760*,int); };
struct G1684_00550760 { V16 V16 V4 V4 virtual G2684_00550760* Get(); };
extern G1684_00550760* DAT_00b43cec_00550760;
#pragma code_seg(".text$00550760")
void Auto684_00550760::SetPath(Net684_00550760* a1, int a2, Seg684_00550760* s, char a4)
{
    AR684_00550760 pth;
    Vec684_00550760 v1, v2;
    pth.p = 0;
    Net684_00550760* oldNet = net;
    if (oldNet)
    {
        oldNet->AddRef();
    }
    int prev = GetInfo_00550760();
    Net684_00550760* cur = net;
    if (a1 != cur)
    {
        if (a1)
        {
            a1->AddRef();
        }
        net = a1;
        if (cur)
        {
            cur->Release();
        }
    }
    if (a1)
    {
        Path684_00550760* p = net->GetPath();
        if (p)
        {
            p->AddRef();
            pth.p = p;
            if (!s)
            {
                s = p->GetSeg(a2, 0);
            }
        }
    }
    if (s && pth.p)
    {
    x1f4 = a2;
    path.Assign(pth);
    seg = s;
    {
        v1.x = DAT_00b2293c_00550760;
        v1.y = DAT_00b2293c_00550760;
        v1.z = DAT_00b2293c_00550760;
        v2.x = DAT_00b2293c_00550760;
        v2.y = DAT_00b2293c_00550760;
        v2.z = DAT_00b2293c_00550760;
    }
    x1fc = 0;
    if (a4)
    {
        SetState_00550760(4, 0);
    }
    else
    {
        Vec684_00550760* q = s->pts;
        v1.x = q->x;
        v1.y = q->y;
        v1.z = q->z;
        Project_00550760(&v1);
        Path684_00550760* pp = pth.p;
        if (!pp->Flag())
        {
            v1.y = net->GetHeight(v1.x, v1.z);
        }
        q = seg->pts + 1;
        v2.x = q->x;
        v2.y = q->y;
        v2.z = q->z;
        Project_00550760(&v2);
        if (!pp->Flag())
        {
            v2.y = net->GetHeight(v2.x, v2.z);
        }
        Vec684_00550760 dir(v2.x - v1.x, v2.y - v1.y, v2.z - v1.z);
        dir.Scale(1.0f / dir.Len());
        SetStart_00550760(&v1, &dir);
        SetEnd_00550760(&v2);
    }
    }
    else
    {
    seg = 0;
    path.Clear();
    x1fc = 0;
    }
    {
        Foo684_00550760* x50;
        Foo684_00550760* x4c;
        Net684_00550760* n = net;
        if (n != oldNet)
        {
            x50 = 0;
            x4c = 0;
            if (n && n->Has(0x80000))
            {
                net->QI(0x8a4bd52b, &x4c);
            }
            if (oldNet && oldNet->Has(0x80000))
            {
                oldNet->QI(0x8a4bd52b, &x50);
            }
            if (x4c)
            {
                if (x50)
                {
                    goto both;
                }
                SetSpeed_00550760(0.0f, 0.8f);
                if (GetThing_00550760(0x10))
                {
                    FUN_00602640_00550760()->Start(0xe);
                }
                goto rel;
            }
            if (!x50)
            {
                goto noRel;
            }
            both:
            SetSpeed_00550760(1.0f, 0.1f);
            if (GetThing_00550760(0x10))
            {
                FUN_00602640_00550760()->Stop(0xe);
            }
            rel:
            if (x4c)
            {
                x4c->Release();
            }
            if (x50)
            {
                x50->Release();
            }
        }
    }
    noRel:
    {
        G2684_00550760* g = DAT_00b43cec_00550760->Get();
        if (g)
        {
            if (oldNet)
            {
                g->Remove(this, oldNet, prev);
            }
            if (net)
            {
                Notify();
                g->Add(this, net);
                if (HasB_00550760())
                {
                    xb0.F(GetB());
                }
            }
        }
    }
    if (oldNet)
    {
        oldNet->Release();
    }
    if (pth.p)
    {
        pth.p->Release();
    }
}
#pragma code_seg()


// submitted: noratheexplora
