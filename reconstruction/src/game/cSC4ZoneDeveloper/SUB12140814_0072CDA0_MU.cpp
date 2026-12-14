// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneDeveloper_VT_0072CDA0 {        // vtable 00ab3830, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels_0072CDA0(int, int, int, int);   // +0x14
    virtual int DoParcellization_0072CDA0(int, int, int);   // +0x18
    virtual int SetOptions_0072CDA0(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType_0072CDA0(int, int, int);   // +0x20
    virtual int IsCellWater_0072CDA0();   // +0x24
    virtual int slot10_0072CDA0(int);   // +0x28
};
struct cIGZMessageTarget2_ZoneDeveloper__VT_0072CDA0 {        // interface of cSC4ZoneDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0072CDA0(int, int);   // +0x0
    virtual int slot1_0072CDA0();   // +0x4
    virtual int slot2_0072CDA0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneDeveloper__VT_0072CDA0 {        // interface of cSC4ZoneDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0072CDA0(int, int);   // +0x0
    virtual int slot1_0072CDA0();   // +0x4
    virtual int slot2_0072CDA0();   // +0x8
    virtual int slot3_0072CDA0(int);   // +0xc
    virtual int slot4_0072CDA0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotManager_VT_0072CDA0 {        // interface of cSC4ZoneDeveloper, 28 slots (OpenSC4 ABI tables)
    virtual int slot0_0072CDA0(int, int);   // +0x0
    virtual int slot1_0072CDA0();   // +0x4
    virtual int slot2_0072CDA0();   // +0x8
    virtual int slot3_0072CDA0();   // +0xc
    virtual int slot4_0072CDA0();   // +0x10
    virtual int slot5_0072CDA0(int);   // +0x14
    virtual int slot6_0072CDA0(int, int, int);   // +0x18
    virtual int slot7_0072CDA0(int, int, int, int, int, int);   // +0x1c
    virtual int slot8_0072CDA0(int, int, int, int);   // +0x20
    virtual int slot9_0072CDA0(int, int, int);   // +0x24
    virtual int slot10_0072CDA0(int, int, int);   // +0x28
    virtual int slot11_0072CDA0(int, int, int);   // +0x2c
    virtual int slot12_0072CDA0(int, int, int);   // +0x30
    virtual int slot13_0072CDA0();   // +0x34
    virtual int slot14_0072CDA0(int);   // +0x38
    virtual int slot15_0072CDA0();   // +0x3c
    virtual int GetLastAccess_0072CDA0();   // +0x40
    virtual int slot17_0072CDA0(int, int, int, int);   // +0x44
    virtual int slot18_0072CDA0(int, int, int);   // +0x48
    virtual int slot19_0072CDA0(int, int, int);   // +0x4c
    virtual int slot20_0072CDA0(int, int, int, int, int, int, int);   // +0x50
    virtual int CanCreatePloppedLot_SC4Rect_0072CDA0(int, int, int, int, int, int);   // +0x54
    virtual int slot22_0072CDA0(int, int, int, int, int, int, int, int, int);   // +0x58
    virtual int slot23_0072CDA0(int, int, int, int, int, int);   // +0x5c
    virtual int slot24_0072CDA0(int);   // +0x60
    virtual int slot25_0072CDA0(int, int, int, int);   // +0x64
    virtual int slot26_0072CDA0(int, int, int, int);   // +0x68
    virtual int GetResGroup_0072CDA0();   // +0x6c
};
struct cISC4ZoneDeveloper_VT_0072CDA0 {        // interface of cSC4ZoneDeveloper, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels_0072CDA0(int, int, int, int);   // +0x14
    virtual int DoParcellization_0072CDA0(int, int, int);   // +0x18
    virtual int SetOptions_0072CDA0(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType_0072CDA0(int, int, int);   // +0x20
    virtual int IsCellWater_0072CDA0();   // +0x24
};
// ---- end generated types ----
//@@block 0072CDA0
typedef unsigned int uint;
struct CellMap_0072CDA0 {
    int f0; uint w; uint h; int fc; uint** rows;
    void ctor(int cx, int cy, bool* fill);
    __forceinline bool Get(uint x, uint word, uint bit) { return (rows[x][word] & bit) != 0; }
    __forceinline void Set(uint x, uint word, uint bit, bool v) {
        if (v) rows[x][word] |= bit; else rows[x][word] &= ~bit;
    }
};
struct GRect_0072CDA0 { int x0, y0, x1, y1; };
struct Grid_0072CDA0 { GRect_0072CDA0 r; CellMap_0072CDA0 cells; };
struct Pt_0072CDA0 { uint x, y; };
struct LN_0072CDA0 { LN_0072CDA0* next; LN_0072CDA0* prev; Pt_0072CDA0 v; };
struct ListB_0072CDA0 { LN_0072CDA0* head; void Clear(); };
void* GridAlloc_0072CDA0(uint n);
void* NodeAlloc_0072CDA0(uint n);
void NodeFree_0072CDA0(void* p);
#define VISIT_0072CDA0() \
    if (x < m->cells.w && y < m->cells.h) { \
        uint bit = 1 << (y & 0x1f); \
        uint word = y >> 5; \
        if (m->cells.Get(x, word, bit) == val) { \
            m->cells.Set(x, word, bit, !val); \
            res->cells.Set(x, word, bit, val); \
            LN_0072CDA0* n = (LN_0072CDA0*)NodeAlloc_0072CDA0(0x10); \
            Pt_0072CDA0* pt = &n->v; \
            if (pt) { pt->x = x; pt->y = y; } \
            LN_0072CDA0* pr = head->prev; \
            n->next = head; \
            n->prev = pr; \
            pr->next = n; \
            head->prev = n; \
        } \
    }
#pragma code_seg(".text$0072CDA0")
Grid_0072CDA0* __stdcall FloodExtract_0072CDA0(Grid_0072CDA0* m, uint x, uint y)
{
    uint word0 = y >> 5;
    uint bit0 = 1 << (y & 0x1f);
    bool val = m->cells.Get(x, word0, bit0);
    m->cells.Set(x, word0, bit0, !val);
    Grid_0072CDA0* res;
    Grid_0072CDA0* mem = (Grid_0072CDA0*)GridAlloc_0072CDA0(0x24);
    if (mem)
    {
        bool fill = !val;
        mem->r = m->r;
        mem->cells.ctor(m->r.x1 - m->r.x0 + 1, m->r.y1 - m->r.y0 + 1, &fill);
        res = mem;
    }
    else
    {
        res = 0;
    }
    res->cells.Set(x, word0, bit0, val);
    LN_0072CDA0* head = (LN_0072CDA0*)NodeAlloc_0072CDA0(0x10);
    head->next = head;
    head->prev = head;
    {
        ListB_0072CDA0 list;
        list.head = head;
        LN_0072CDA0* first = (LN_0072CDA0*)NodeAlloc_0072CDA0(0x10);
        Pt_0072CDA0* fp = &first->v;
        if (fp)
        {
            fp->x = x;
            fp->y = y;
        }
        LN_0072CDA0* fpr = head->prev;
        first->next = head;
        first->prev = fpr;
        fpr->next = first;
        head->prev = first;
        while (head->next != head)
        {
            LN_0072CDA0* c = head->next;
            LN_0072CDA0* cn = c->next;
            LN_0072CDA0* cp = c->prev;
            x = c->v.x;
            y = c->v.y;
            cp->next = cn;
            cn->prev = cp;
            NodeFree_0072CDA0(c);
            ++x;
            VISIT_0072CDA0();
            --x;
            ++y;
            VISIT_0072CDA0();
            --y;
            --x;
            VISIT_0072CDA0();
            ++x;
            --y;
            VISIT_0072CDA0();
        }
        list.Clear();
    }
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
