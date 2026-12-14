//@@block 006A5CB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct LN_006A5CB0 { LN_006A5CB0 *next; LN_006A5CB0 *prev; struct City_006A5CB0 *c; };
struct Alloc { V1 V1 V1 virtual LN_006A5CB0* alloc(int); virtual void free(LN_006A5CB0*); };
struct SP6A5_006A5CB0 { Alloc *p; SP6A5_006A5CB0() : p(0) {} ~SP6A5_006A5CB0(); };
struct Fw_006A5CB0 { V4 V1 virtual void get(int, int, SP6A5_006A5CB0*); };
Fw_006A5CB0 *__cdecl RZFw_006A5CB0();
extern Alloc *g_alloc_b207e0_006A5CB0;
#define GAL g_alloc_b207e0_006A5CB0
__forceinline Alloc *GetAlloc_006A5CB0()
{
    if (!GAL) {
        SP6A5_006A5CB0 s;
        Fw_006A5CB0 *f = RZFw_006A5CB0();
        if (f) f->get(0x3ae4bea3, 0x3ae4beab, &s);
        GAL = s.p;
    }
    return GAL;
}
struct City_006A5CB0 { V16 V1 virtual int f44(int); };
struct Dem_006A5CB0 {
    V4 V1 V1 virtual int f18(); V1 virtual float f20(); virtual float f24(); virtual float f28(); virtual float f2c();
    V4 virtual void f40(float); virtual void f44(float); V4 V4 V1 V1 virtual int f70();
};
struct Node_006A5CB0 { int color; Node_006A5CB0 *parent; Node_006A5CB0 *left; Node_006A5CB0 *right; int key; Dem_006A5CB0 *val; };
struct It { Node_006A5CB0 *n; };
struct Map_006A5CB0 { Node_006A5CB0 *hdr; It find(const int &key); __forceinline It Find(int k) { return find(k); } };
struct LL { LN_006A5CB0 *head; void clear(); };
struct Reg_006A5CB0 { V16 V4 virtual void pad90a_006A5CB0(); virtual void f54(void*, int); virtual void f58(LL*, int); };
struct Sim_006A5CB0 { V16 V16 V4 virtual City_006A5CB0* f90(); };
extern Sim_006A5CB0 *g_sim_b43c94_006A5CB0;
struct S {
    char p0[0x44]; Reg_006A5CB0 *m44; char p48[8]; Map_006A5CB0 m50; char p54[0x44]; LN_006A5CB0 *m98; char m9c[4];
    void Run(char full);
};
__forceinline Node_006A5CB0 *NextNode_006A5CB0(Node_006A5CB0 *n)
{
    if (n->right) {
        n = n->right;
        while (n->left) n = n->left;
    } else {
        Node_006A5CB0 *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
#pragma code_seg(".text$006A5CB0")
void S::Run(char full)
{
    LL list;
    list.head = 0;
    Alloc *al = GetAlloc_006A5CB0();
    LN_006A5CB0 *n = al->alloc(0xc);
    n->next = n;
    n->prev = n;
    list.head = n;
    m44->f58(&list, 0);
    m44->f54(m9c, 0);
    City_006A5CB0 *me = g_sim_b43c94_006A5CB0->f90();
    for (Node_006A5CB0 *it = m50.hdr->left; it != m50.hdr; it = NextNode_006A5CB0(it))
    {
        Dem_006A5CB0 *d = it->val;
        int key = it->key;
        int kind = d->f70();
        if (kind > 0 && kind <= 2)
        {
            It hit = m50.Find(d->f18() + 0x10000);
            if (hit.n != m50.hdr)
            {
                Dem_006A5CB0 *o = hit.n->val;
                float sumOld = 0.0f;
                float sumNew = 0.0f;
                LN_006A5CB0 *p = m98->next;
                if (p != m98)
                {
                    do
                    {
                        City_006A5CB0 *c = p->c;
                        if (c != me)
                        {
                            int iv = c->f44(key);
                            sumOld = (float)iv + sumOld;
                        }
                        p = p->next;
                    }
                    while (p != m98);
                }
                LN_006A5CB0 *h = list.head;
                p = h->next;
                if (p != h)
                {
                    do
                    {
                        City_006A5CB0 *c = p->c;
                        if (c != me)
                        {
                            int iv = c->f44(key);
                            h = list.head;
                            sumNew = (float)iv + sumNew;
                        }
                        p = p->next;
                    }
                    while (p != h);
                }
                float delta = sumNew - sumOld;
                if (kind == 1)
                {
                    if (full)
                    {
                        float t = o->f28();
                        delta = sumNew - (o->f20() + t);
                    }
                    o->f40(delta);
                }
                else
                {
                    if (full)
                    {
                        float t = o->f2c();
                        delta = sumNew - (o->f24() + t);
                    }
                    o->f44(delta);
                }
            }
        }
    }
    LN_006A5CB0 *old = m98;
    m98 = list.head;
    list.head = old;
    list.clear();
    LN_006A5CB0 *h2 = list.head;
    GetAlloc_006A5CB0()->free(h2);
}
#pragma code_seg()
// submitted: noratheexplora
