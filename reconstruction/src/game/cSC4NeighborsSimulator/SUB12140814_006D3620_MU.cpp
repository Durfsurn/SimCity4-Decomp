// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT_006D3620 {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D3620(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D3620(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D3620(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D3620(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D3620(int);   // +0x24
    virtual int HasConnection_006D3620(int, int, int);   // +0x28
    virtual int FindConnection_006D3620(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D3620(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D3620(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D3620(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D3620(int, int);   // +0x3c
    virtual int GetAllConnections_006D3620(int);   // +0x40
    virtual int GetConnectionsOfType_006D3620(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D3620(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D3620(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D3620(int, int);   // +0x50
    virtual int GetConnectedCities_006D3620(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D3620(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D3620(int, int);   // +0x5c
    virtual int ProposeDeal_006D3620(int, int, int);   // +0x60
    virtual int ProposeDeals_006D3620(int, int);   // +0x64
    virtual int AddDeal_006D3620(int);   // +0x68
    virtual int SetUIDisableFlag_006D3620(int);   // +0x6c
    virtual int FindDealsAll_006D3620(int);   // +0x70
    virtual int FindDeals_006D3620(int, int, int);   // +0x74
    virtual int FindDeals_30_006D3620(int, int);   // +0x78
    virtual int MarkDealsDirty_006D3620();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D3620();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D3620();   // +0x84
    virtual int UpdateCommodityStats_006D3620(int);   // +0x88
    virtual int GetDealCost_006D3620(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine_006D3620();   // +0x94
    virtual int slot38_006D3620(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT_006D3620 {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D3620(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D3620(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D3620(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D3620(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D3620(int);   // +0x24
    virtual int HasConnection_006D3620(int, int, int);   // +0x28
    virtual int FindConnection_006D3620(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D3620(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D3620(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D3620(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D3620(int, int);   // +0x3c
    virtual int GetAllConnections_006D3620(int);   // +0x40
    virtual int GetConnectionsOfType_006D3620(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D3620(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D3620(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D3620(int, int);   // +0x50
    virtual int GetConnectedCities_006D3620(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D3620(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D3620(int, int);   // +0x5c
    virtual int ProposeDeal_006D3620(int, int, int);   // +0x60
    virtual int ProposeDeals_006D3620(int, int);   // +0x64
    virtual int AddDeal_006D3620(int);   // +0x68
    virtual int SetUIDisableFlag_006D3620(int);   // +0x6c
    virtual int FindDealsAll_006D3620(int);   // +0x70
    virtual int FindDeals_006D3620(int, int, int);   // +0x74
    virtual int FindDeals_30_006D3620(int, int);   // +0x78
    virtual int MarkDealsDirty_006D3620();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D3620();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D3620();   // +0x84
    virtual int UpdateCommodityStats_006D3620(int);   // +0x88
    virtual int GetDealCost_006D3620(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine_006D3620();   // +0x94
};
// ---- end generated types ----
//@@block 006D3620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G1002f_Deal_006D3620 { V4 V4 V1 V1 virtual int GetAmount(); };
struct G1002f_Node_006D3620 { G1002f_Node_006D3620* next; G1002f_Node_006D3620* prev; G1002f_Deal_006D3620* val; };
struct G1002f_Alloc_006D3620 { V1 V1 V1 virtual void* Alloc(unsigned); };
struct G1002f_Svc_006D3620 { V4 V1 virtual void Get(unsigned, unsigned, void*); };
G1002f_Svc_006D3620* __cdecl G1002f_GetSvc_006D3620();
extern G1002f_Alloc_006D3620* g1002_b20d58_006D3620;
struct G1002f_Ref_006D3620 { void* p; void Done(); };
struct G1002f_List_006D3620 {
    G1002f_Node_006D3620* head;
    __forceinline G1002f_List_006D3620() : head(0) {
        if (!g1002_b20d58_006D3620) {
            G1002f_Ref_006D3620 t; t.p = 0;
            G1002f_Svc_006D3620* s = G1002f_GetSvc_006D3620();
            if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
            g1002_b20d58_006D3620 = (G1002f_Alloc_006D3620*)t.p;
            t.Done();
        }
        G1002f_Node_006D3620* h = (G1002f_Node_006D3620*)g1002_b20d58_006D3620->Alloc(0xc);
        h->next = h; h->prev = h;
        head = h;
    }
    ~G1002f_List_006D3620();
};
bool __cdecl G1002f_GetPropF_006D3620(void*, unsigned, float*);
struct G1002f_City_006D3620 { V16 V16 V16 V4 V1 V1 virtual double S54(int); V1 virtual double S56(int); V1 virtual double S58(int); V1 virtual double S60(int); };
struct G1002f_PH_006D3620 { V4 V1 V1 virtual void* GetProps(); };
struct G1002f_CitySvc_006D3620 { V16 V16 V4 virtual G1002f_City_006D3620* GetCity(); };
extern G1002f_CitySvc_006D3620* g1002_b43c94_006D3620;
inline const double& G1002f_Min_006D3620(const double& a, const double& b) { return b < a ? b : a; }
inline const double& G1002f_Max_006D3620(const double& a, const double& b) { return a < b ? b : a; }
struct G1002f_Sim_006D3620 {
    V16 V4 V4 V4 V1 virtual void GetDeals_006D3620(unsigned, G1002f_City_006D3620*, G1002f_List_006D3620*);
    V4 V1 V1 V1 virtual G1002f_PH_006D3620* GetPH_006D3620();
    double GetDealMaxAmount(unsigned type, G1002f_City_006D3620* other);
};
#pragma code_seg(".text$006D3620")


double G1002f_Sim_006D3620::GetDealMaxAmount(unsigned type, G1002f_City_006D3620* other)
{
    G1002f_City_006D3620* mine = g1002_b43c94_006D3620->GetCity();
    double v = 0.0;
    if (other)
    {
        void* props = GetPH_006D3620()->GetProps();
        float base = 1.0f;
        float amt = 0.0f;
        G1002f_GetPropF_006D3620(props, 0xea4ad2ff, &base);
        double r2 = 0.0;
        double r1 = 0.0;
        G1002f_City_006D3620* src = other;
        G1002f_City_006D3620* dst = mine;
        int kind = 1;
        bool flag = true;
        switch (type)
        {
        case 0x4773ffe0:
            flag = false;
        case 0x4773ffe1:
            kind = 1;
            G1002f_GetPropF_006D3620(props, 0xea46932c, &amt);
            break;
        case 0x4773ffe2:
            flag = false;
        case 0x4773ffe3:
            kind = 2;
            G1002f_GetPropF_006D3620(props, 0x6a469337, &amt);
            break;
        case 0x4773ffe4:
            flag = false;
        case 0x4773ffe5:
            kind = 3;
            G1002f_GetPropF_006D3620(props, 0x8a46933d, &amt);
            break;
        }
        G1002f_List_006D3620 deals;
        GetDeals_006D3620(type, src, &deals);
        double paid = 0.0;
        if (deals.head->next != deals.head)
        {
            paid = (double)deals.head->next->val->GetAmount();
        }
        if (!flag)
        {
            dst = src; src = mine;
        }
        double have = src->S60(kind) + src->S54(kind);
        amt = amt / base + 1.0f;
        double cap = (have < amt) ? amt : have;
        r1 = base * cap - (src->S58(kind) + src->S56(kind) - paid);
        double d1 = dst->S58(kind) + dst->S56(kind);
        r2 = d1 - (dst->S60(kind) + dst->S54(kind) - paid);
        const double& m = G1002f_Min_006D3620(r1, r2);
        v = m;
        if (v < 0.0)
        {
            v = 0.0;
        }
    }
    return v;
}


#pragma code_seg()
// submitted: noratheexplora
