//@@block 0069ACB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Str753_0069ACB0 {
    V4 V1 virtual void GetU8(unsigned char* v); V1 virtual void GetU16(unsigned short* v);
    virtual void GetF(float* v); virtual void GetU(unsigned* v); V1 V1 V1 V1 V1 V1 V1 V1 virtual char Err();
};
struct Ref753_0069ACB0 { V1 V1 virtual void Release(); };
struct Node753_0069ACB0 { Node753_0069ACB0* next; Node753_0069ACB0* prev; void* val; };
struct Alloc753_0069ACB0 { V1 V1 V1 virtual Node753_0069ACB0* Alloc(int n); };
struct Loc753_0069ACB0 { V4 V1 virtual void Get(unsigned a, unsigned b, Alloc753_0069ACB0** out); };
struct AllocRef_0069ACB0 { Alloc753_0069ACB0* p; void Release(); };
struct Key753_0069ACB0 { Ref753_0069ACB0* occ; float f1; float f2; unsigned char d; };
struct Pair753_0069ACB0 { Key753_0069ACB0 k; int v; };
struct FPair_0069ACB0 { float a; float b; };
struct KO753_0069ACB0 { void* it; bool ok; };
struct Curve753_0069ACB0 { void Add(KO753_0069ACB0* o, const FPair_0069ACB0* k); };
struct Mgr753_0069ACB0 { Curve753_0069ACB0* Find(const unsigned* k); };
struct M1753_0069ACB0 { void*& At(const unsigned* k); };
struct M2753_0069ACB0 { unsigned char& At(const unsigned* k); };
struct HN753_0069ACB0 { char p[0x14]; int v; };
struct H753_0069ACB0 { HN753_0069ACB0* Find(const Key753_0069ACB0* k); Pair753_0069ACB0* Ins(const Pair753_0069ACB0* p); };
struct Sim753_0069ACB0 {
    unsigned p0; char ok; char pad_u1[0x37]; char a3c[4]; Node753_0069ACB0* lst; M2753_0069ACB0 m2; char pad_0x45[0xb]; M1753_0069ACB0 m1; char pad_0x51[0x13]; char a64[0x2c]; H753_0069ACB0 h; char pad_0x91[0x40]; char d1; char d2; char d3;
    char Read(Str753_0069ACB0* s);
};
extern Alloc753_0069ACB0* g_b207e4_0069ACB0;
extern Mgr753_0069ACB0 g_b485e0_0069ACB0;
char __cdecl Rd753_0069ACB0(Str753_0069ACB0* s, unsigned id, void* out, int f);
int __cdecl GrS753_0069ACB0(Str753_0069ACB0* s, char* v);
Loc753_0069ACB0* __cdecl Loc0753_0069ACB0();
#pragma code_seg(".text$0069ACB0")
char Sim753_0069ACB0::Read(Str753_0069ACB0* s)
{
    unsigned char b;
    char r = 0;
    if (!s->Err())
    {
        unsigned short ver;
        unsigned n;
        unsigned i;
        s->GetU16(&ver);
        if (ver != 4)
            return 0;
        ok = 1;
        Rd753_0069ACB0(s, 0xc9bd939a, a3c, 0);
        Rd753_0069ACB0(s, 0x797a4e8, a64, 0);
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            unsigned k;
            s->GetU(&k);
            void* p = 0;
            Rd753_0069ACB0(s, 0xe7cdd662, &p, 0);
            m1.At(&k) = p;
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            void* q = 0;
            Rd753_0069ACB0(s, 0x26bb767e, &q, 0);
            Node753_0069ACB0* head = lst;
            if (g_b207e4_0069ACB0 == 0)
            {
                AllocRef_0069ACB0 al;
                al.p = 0;
                Loc753_0069ACB0* l = Loc0753_0069ACB0();
                if (l != 0)
                    l->Get(0x3ae4bea3, 0x3ae4beab, &al.p);
                g_b207e4_0069ACB0 = al.p;
                al.Release();
            }
            Node753_0069ACB0* nd = g_b207e4_0069ACB0->Alloc(0xc);
            if (&nd->val != 0)
                nd->val = q;
            Node753_0069ACB0* pr = head->prev;
            nd->next = head;
            nd->prev = pr;
            pr->next = nd;
            head->prev = nd;
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            unsigned t;
            s->GetU(&t);
            unsigned key = t;
            s->GetU8(&b);
            m2.At(&key) = b;
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            unsigned id;
            unsigned m;
            s->GetU(&id);
            Curve753_0069ACB0* c = g_b485e0_0069ACB0.Find(&id);
            s->GetU(&m);
            for (unsigned j = 0; j < m; j++)
            {
                float a, b;
                s->GetF(&a);
                s->GetF(&b);
                FPair_0069ACB0 fp;
                fp.a = a;
                fp.b = b;
                KO753_0069ACB0 out;
                c->Add(&out, &fp);
            }
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            Ref753_0069ACB0* q = 0;
            Key753_0069ACB0 key;
            int val;
            Rd753_0069ACB0(s, 0xe7cdd662, &q, 0);
            key.occ = q;
            s->GetF(&key.f1);
            s->GetF(&key.f2);
            s->GetU8(&key.d);
            s->GetU((unsigned*)&val);
            HN753_0069ACB0* hn = h.Find(&key);
            int* pv;
            if (hn == 0)
            {
                Pair753_0069ACB0 pair;
                pair.k = key;
                pair.v = 0;
                pv = &h.Ins(&pair)->v;
            }
            else
                pv = &hn->v;
            *pv = val;
            if (q != 0)
                q->Release();
        }
        GrS753_0069ACB0(s, &d1);
        GrS753_0069ACB0(s, &d2);
        GrS753_0069ACB0(s, &d3);
        r = !s->Err();
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft set the allocator holder to 0 before its release call (0x411870), so the service reference was never released; original releases it after storing the global
