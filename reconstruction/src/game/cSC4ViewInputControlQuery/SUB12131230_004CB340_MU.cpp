//@@block 004CB340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Alloc_4CB_004CB340 { V1 V1 V1 virtual void* Alloc(unsigned n); };
extern Alloc_4CB_004CB340* DAT_00b20d58_004CB340;
struct Srv_4CB_004CB340 { V4 V1 virtual bool GetService(unsigned a, unsigned b, void* out); };
Srv_4CB_004CB340* GetSrv_8793EC_004CB340();
struct Hold_0064FD00_004CB340 {
    Alloc_4CB_004CB340* p;
    ~Hold_0064FD00_004CB340();
};
struct Deal_4CB_004CB340 {
    V16 V4 V1 V1
    virtual __int64 GetAmount();     // 22
    V4 V4 V4 V1 V1 V1
    virtual bool HasState(int s);    // 38
};
struct Node_4CB_004CB340 { Node_4CB_004CB340* next; Node_4CB_004CB340* prev; Deal_4CB_004CB340* val; };
struct d26ListD_004CB340 {
    Node_4CB_004CB340* head;
    __forceinline void Init()
    {
        head = 0;
        if (!DAT_00b20d58_004CB340) {
            Hold_0064FD00_004CB340 h;
            h.p = 0;
            Srv_4CB_004CB340* s = GetSrv_8793EC_004CB340();
            if (s)
                s->GetService(0x3ae4bea3, 0x3ae4beab, &h.p);
            DAT_00b20d58_004CB340 = h.p;
        }
    }
    ~d26ListD_004CB340();
};
struct Conn_4CB_004CB340;
struct NS_4CB_004CB340 {
    V4 V4 V1 V1 V1
    virtual int HasConnection(int city, int x, int z);      // 11
    virtual Conn_4CB_004CB340* GetConnection(int x, int z);         // 12
    V16
    virtual void GetDeals(unsigned key, Conn_4CB_004CB340* c, d26ListD_004CB340* out);  // 29
};
extern NS_4CB_004CB340* DAT_00b43d8c_004CB340;
struct G164C_006CE7A0_004CB340;
bool G164_006CE7A0_004CB340(int x, int z, G164C_006CE7A0_004CB340* p);
unsigned int FUN_004c40b0_004C40B0_004CB340(unsigned int city);
bool F4C4100_004CB340(int key, unsigned int* a, unsigned int* b);
bool SetStaticControlSimoleons_4C6D50_004CB340(int win, int id, __int64 v);
#pragma code_seg(".text$004CB340")
bool _Q240_4cb340_004CB340(int win, int id, bool doSet, int x, int z, int city)
{
    if (doSet) {
    NS_4CB_004CB340* ns = DAT_00b43d8c_004CB340;
    if (G164_006CE7A0_004CB340(x, z, 0) && ns->HasConnection(city, x, z)) {
        Conn_4CB_004CB340* c = ns->GetConnection(x, z);
        if (c) {
            unsigned int k1, k2;
            ns = DAT_00b43d8c_004CB340;
            if (F4C4100_004CB340(FUN_004c40b0_004C40B0_004CB340(city), &k1, &k2)) {
                d26ListD_004CB340 deals;
                deals.Init();
                Node_4CB_004CB340* h = (Node_4CB_004CB340*)DAT_00b20d58_004CB340->Alloc(sizeof(Node_4CB_004CB340));
                unsigned int key = k1;
                h->next = h;
                h->prev = h;
                deals.head = h;
                ns->GetDeals(key, c, &deals);
                if (deals.head->next == deals.head)
                    ns->GetDeals(k2, c, &deals);
                Node_4CB_004CB340* e = deals.head;
                for (Node_4CB_004CB340* n = e->next; n != e; n = n->next) {
                    Deal_4CB_004CB340* d = n->val;
                    if (d->HasState(2))
                        return SetStaticControlSimoleons_4C6D50_004CB340(win, id, d->GetAmount());
                }
            }
        }
    }
    return SetStaticControlSimoleons_4C6D50_004CB340(win, id, 0);
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
