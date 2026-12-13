#include <string.h>
typedef unsigned int u32_0070DE70;
#define V4_0070DE70(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_0070DE70(n) V4_0070DE70(n##a) V4_0070DE70(n##b) V4_0070DE70(n##c) V4_0070DE70(n##d)
struct SubF_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual int Kind();
  V16_0070DE70(a) V16_0070DE70(b) V16_0070DE70(c) V16_0070DE70(d) V16_0070DE70(e) V4_0070DE70(g) V4_0070DE70(h) virtual void p92_0070DE70(); virtual void p93_0070DE70(); virtual void p94_0070DE70(); virtual void p95_0070DE70(); virtual void p96_0070DE70(); virtual void p97_0070DE70();
  virtual void Set188(unsigned short *v, int n); virtual unsigned short *A18c(); virtual void p100_0070DE70(); virtual void p101_0070DE70(); virtual void Set198(u32_0070DE70 *v, int n); virtual u32_0070DE70 *A19c(); };
struct Item_0070DE70 { virtual void p0_0070DE70(); virtual void AddRef(); virtual void Release(); virtual void p3_0070DE70(); virtual void SetID(u32_0070DE70); virtual SubF_0070DE70 *Sub(); Item_0070DE70 *Init(int); };
struct Holder_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual void p3_0070DE70(); virtual void p4_0070DE70(); virtual void p5_0070DE70(); virtual void p6_0070DE70(); virtual void p7_0070DE70(); virtual void p8_0070DE70(); virtual Item_0070DE70 *Get(u32_0070DE70 id);
  virtual void p10_0070DE70(); virtual void p11_0070DE70(); virtual void p12_0070DE70(); virtual void p13_0070DE70(); virtual void p14_0070DE70(); virtual void Add(Item_0070DE70 *, int); };
void *__cdecl Alloc_005fd840_0070DE70(unsigned);
#pragma code_seg(".text$0070DE70")
static void __declspec(noinline) SetVal(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    Item_0070DE70 *it = h->Get(0x8a0b4100);
    if (it == 0) {
        void *mem = Alloc_005fd840_0070DE70(0x1c);
        if (mem) it = ((Item_0070DE70 *)mem)->Init(0); else it = 0;
        it->AddRef();
        SubF_0070DE70 *s0 = it->Sub();
        unsigned short init[12];
        memset(init, 0, sizeof(init));
        s0->Set188(init, 12);
        it->SetID(0x8a0b4100);
        h->Add(it, 0);
        it->Release();
    }
    SubF_0070DE70 *s = it->Sub();
    if (s->Kind() == 0x8004) {
        unsigned short *a = s->A18c();
        if (val < 0xffff) { a[idx] = (unsigned short)val; return; }
        u32_0070DE70 b[12];
        for (int i = 0; i < 12; i++) b[i] = a[i];
        s->Set198(b, 12);
    }
    s->A19c()[idx] = val;
}
#pragma code_seg()
#pragma code_seg(".text$0070DF70")
void __stdcall F0070DF70_0070DE70(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    SetVal(h, idx, val);
}
#pragma code_seg()
void RZSTLFree(void *);
struct UIntVector {
    unsigned int *mBegin, *mEnd, *mCap;
    UIntVector() : mBegin(0), mEnd(0), mCap(0) {}
    ~UIntVector() { if (mBegin) RZSTLFree(mBegin); }
    unsigned int size() const { return mEnd - mBegin; }
    void insert(unsigned int *pos, unsigned int n, const unsigned int &v);
    void resize(unsigned int n, const unsigned int &v = 0)
    {
        if (n < size())
            mEnd = mBegin + n;
        else
            insert(mEnd, n - size(), v);
    }
};
bool __cdecl GetPropertyValues(Holder_0070DE70 *holder, unsigned int id, UIntVector &out);
void __cdecl SetPropertyValues(Holder_0070DE70 *holder, unsigned int id, UIntVector &in);

struct cIGZUnknown { virtual bool QueryInterface(unsigned int, void **); virtual unsigned int AddRef(); virtual unsigned int Release(); };
struct cIGZAllocatorService : cIGZUnknown { virtual void *Allocate(unsigned int size); virtual void Deallocate(void *p); };
struct cIGZFramework { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual bool GetClassObject(unsigned int clsid, unsigned int iid, void **out); };
cIGZFramework *RZGetFramework();
struct AllocatorRef { cIGZAllocatorService *p; ~AllocatorRef(); };
extern cIGZAllocatorService *gListAllocator;
__forceinline cIGZAllocatorService *ListAllocator()
{
    if (!gListAllocator) {
        AllocatorRef ref;
        ref.p = 0;
        cIGZFramework *fw = RZGetFramework();
        if (fw)
            fw->GetClassObject(0x3ae4bea3, 0x3ae4beab, (void **)&ref.p);
        gListAllocator = ref.p;
    }
    return gListAllocator;
}
struct cISC4Occupant { virtual void s0(); virtual void s1(); virtual void s2(); virtual Holder_0070DE70 *AsPropertyHolder(); };
struct OccupantNode { OccupantNode *next; OccupantNode *prev; cISC4Occupant *occupant; };
struct OccupantList {
    OccupantNode *mHead;
    __forceinline OccupantList()
    {
        mHead = 0;
        OccupantNode *n = (OccupantNode *)ListAllocator()->Allocate(sizeof(OccupantNode));
        n->next = n;
        n->prev = n;
        mHead = n;
    }
    __forceinline ~OccupantList()
    {
        clear();
        OccupantNode *head = mHead;
        ListAllocator()->Deallocate(head);
    }
    void clear();
};
struct cISC4NeighborsSimulator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void GetNeighborConnections(OccupantList &list); };
extern cISC4NeighborsSimulator *gNeighborsSimulator;
struct cSC4LimitTimer;
class cSC4TrafficSimulator {
public:
    bool WorkOnUpdateNeighborConnections(const cSC4LimitTimer &timer);
};
#pragma code_seg(".text$00714BE0")
bool cSC4TrafficSimulator::WorkOnUpdateNeighborConnections(const cSC4LimitTimer &)
{
    UIntVector volumes;
    UIntVector zeros;
    volumes.resize(9);
    zeros.resize(9);
    OccupantList connections;
    gNeighborsSimulator->GetNeighborConnections(connections);
    OccupantNode *n = connections.mHead->next;
    OccupantNode *end = connections.mHead;
    for (; n != end; n = n->next) {
        Holder_0070DE70 *holder = n->occupant->AsPropertyHolder();
        unsigned int id = 0xaa9ea81a;
        for (int k = 3; k != 0; k--, id++) {
            if (GetPropertyValues(holder, id, volumes))
                SetPropertyValues(holder, id + 3, volumes);
            SetPropertyValues(holder, id, zeros);
        }
        for (int k = 0; k < 4; k++) {
            int lane = k + 4;
            unsigned int used = 0;
            Item_0070DE70 *prop = holder->Get(0x8a0b4100);
            if (prop) {
                SubF_0070DE70 *v = prop->Sub();
                if (v->Kind() == 0x8004)
                    used = v->A18c()[lane];
                else
                    used = v->A19c()[lane];
            }
            SetVal(holder, lane + 4, used);
            SetVal(holder, lane, 0);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00714BE0
// needs-merge-with: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
