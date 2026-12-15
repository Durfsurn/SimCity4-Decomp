//@@block 006ED6E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_006ED6E0;
void __cdecl FUN_0090cf63_006ED6E0(void*);
void* __cdecl FUN_006ead70_006ED6E0(unsigned);
struct Node_s006ED6E0_006ED6E0 { Node_s006ED6E0_006ED6E0* next; Node_s006ED6E0_006ED6E0* prev; void* val; };
struct IAlloc_s006ED6E0_006ED6E0 { V1 V1 V1 virtual Node_s006ED6E0_006ED6E0* Alloc(unsigned n); virtual void Free(void* p); };
struct ISys_s006ED6E0_006ED6E0 { V4 V1 virtual void Get(u32_006ED6E0, u32_006ED6E0, IAlloc_s006ED6E0_006ED6E0**); };
ISys_s006ED6E0_006ED6E0* __cdecl FUN_008793ec_006ED6E0();
struct SP_s006ED6E0_006ED6E0 { IAlloc_s006ED6E0_006ED6E0* p; void dtor(); };
extern IAlloc_s006ED6E0_006ED6E0* DAT_00b207e4_006ED6E0;
__forceinline IAlloc_s006ED6E0_006ED6E0* getAlloc_006ED6E0(IAlloc_s006ED6E0_006ED6E0*& slot) {
    if (slot == 0) {
        SP_s006ED6E0_006ED6E0 sp;
        sp.p = 0;
        ISys_s006ED6E0_006ED6E0* s = FUN_008793ec_006ED6E0();
        if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &sp.p);
        slot = sp.p;
        sp.dtor();
    }
    return slot;
}
struct PList_s006ED6E0_006ED6E0 {
    Node_s006ED6E0_006ED6E0* head;
    void clearA_006ED6E0();
    void clearB();
};
__forceinline Node_s006ED6E0_006ED6E0* mkList_006ED6E0(IAlloc_s006ED6E0_006ED6E0*& slot) {
    Node_s006ED6E0_006ED6E0* n = getAlloc_006ED6E0(slot)->Alloc(0xc);
    n->next = n;
    n->prev = n;
    return n;
}
struct URect_006ED6E0 { u32_006ED6E0 x0, y0, x1, y1; };
struct UPt_006ED6E0 { u32_006ED6E0 x, y; };
struct IUnk_006ED6E0 { virtual bool QI(u32_006ED6E0 iid, void** out); V1 virtual void Release(); };
struct IOcc_006ED6E0 : IUnk_006ED6E0 { V4 virtual u32_006ED6E0 Type(); V1 V1 V1 virtual void Bounds(URect_006ED6E0* r); };
struct IA : IUnk_006ED6E0 { V1 V1 virtual void Pos(u32_006ED6E0* x, u32_006ED6E0* y); };
struct IB_006ED6E0 : IUnk_006ED6E0 { V4 V1 virtual void Pos(u32_006ED6E0* x, u32_006ED6E0* y); };
struct IC_006ED6E0 : IUnk_006ED6E0 { V4 V4 V1 virtual u32_006ED6E0 Flags(); V16 V16 V4 V4 V4 V1 V1 virtual void Pos(u32_006ED6E0* x, u32_006ED6E0* y); };
struct IOccMgr_006ED6E0 { V16 V16 V4 V4 virtual bool Query(PList_s006ED6E0_006ED6E0* l, UPt_006ED6E0* lo, UPt_006ED6E0* hi, int f, int g); };
extern IOccMgr_006ED6E0* DAT_00b43d0c_006ED6E0;
struct IGrid_006ED6E0 { V16 V16 V16 V16 V16 V4 V4 V4 V1 virtual void* Get(); };
struct ICell_006ED6E0 { V4 V4 V4 virtual bool Has(u32_006ED6E0 x, u32_006ED6E0 y); };
struct IOut_006ED6E0 { V16 V4 V4 V1 V1 virtual void Set(u32_006ED6E0 x, u32_006ED6E0 y, char v); };
void __cdecl FUN_00604180_006ED6E0(void*, void*, URect_006ED6E0*);
char __cdecl FUN_00603dd0_006ED6E0(void*, void*, u32_006ED6E0, u32_006ED6E0);
struct cSelf_s006ED6E0_006ED6E0 {
    char p0[0x18]; IGrid_006ED6E0* m18; char p1c[0x2c - 0x1c]; ICell_006ED6E0* m2c; char p30[0x80 - 0x30]; IOut_006ED6E0* m80;
    char p84[0x2b0 - 0x84]; int m2b0; char p2b4[0x2c8 - 0x2b4]; void* m2c8; char p2cc[0x2d4 - 0x2cc]; void* m2d4;
    void Mark(URect_006ED6E0* r);
    void Dirty_006ED6E0(URect_006ED6E0* r);
    void CellRect_006ED6E0(u32_006ED6E0 x, u32_006ED6E0 y, URect_006ED6E0* r);
    void Update(URect_006ED6E0* r, IOcc_006ED6E0* skip);
};
#pragma code_seg(".text$006ED6E0")
void cSelf_s006ED6E0_006ED6E0::Update(URect_006ED6E0* r, IOcc_006ED6E0* skip)
{
    URect_006ED6E0 bounds;
    PList_s006ED6E0_006ED6E0 list;
    list.head = 0;
    list.head = mkList_006ED6E0(DAT_00b207e4_006ED6E0);
    int m = m2b0 * 2;
    UPt_006ED6E0 lo, hi;
    lo.x = r->x0 - m;
    lo.y = r->y0 - m;
    hi.x = r->x1 + m;
    hi.y = r->y1 + m;
    if (DAT_00b43d0c_006ED6E0->Query(&list, &lo, &hi, 0, -1)) {
        Node_s006ED6E0_006ED6E0* end = list.head;
        for (Node_s006ED6E0_006ED6E0* n = end->next; n != end; n = n->next) {
            IOcc_006ED6E0* o = (IOcc_006ED6E0*)n->val;
            if (o != skip) {
                if (o->Type() == 0x278128a0 || o->Type() == 0x2890d4de || o->Type() == 0x990b2ea || o->Type() == 0xc772bf98) {
                    switch (o->Type()) {
                    case 0x990b2ea: {
                        IA* a;
                        if (o->QI(0xc98f3b24, (void**)&a)) {
                            u32_006ED6E0 x, y;
                            a->Pos(&x, &y);
                            URect_006ED6E0 rc;
                            rc.x0 = x; rc.x1 = x; rc.y0 = y; rc.y1 = y;
                            Mark(&rc);
                            Dirty_006ED6E0(&rc);
                            a->Release();
                            a = 0;
                        }
                        break;
                    }
                    case 0x2890d4de: {
                        IB_006ED6E0* b;
                        if (o->QI(0xa8c86142, (void**)&b)) {
                            u32_006ED6E0 x, y;
                            b->Pos(&x, &y);
                            URect_006ED6E0 rc;
                            rc.x0 = x; rc.x1 = x; rc.y0 = y; rc.y1 = y;
                            Mark(&rc);
                            Dirty_006ED6E0(&rc);
                            b->Release();
                            b = 0;
                        }
                        break;
                    }
                    case 0xc772bf98: {
                        IC_006ED6E0* c = 0;
                        if (o->QI(0xa821ef94, (void**)&c)) {
                            if (c->Flags() & 0x40000) {
                                u32_006ED6E0 x, y;
                                c->Pos(&x, &y);
                                URect_006ED6E0 rc;
                                rc.x0 = x; rc.x1 = x; rc.y0 = y; rc.y1 = y;
                                Dirty_006ED6E0(&rc);
                            }
                            c->Release();
                        }
                        break;
                    }
                    default: {
                        o->Bounds(&bounds);
                        Mark(&bounds);
                        Dirty_006ED6E0(&bounds);
                        break;
                    }
                    }
                }
            }
            o->Release();
        }
    }
    void* g = m18->Get();
    u32_006ED6E0 x, y;
    for (x = r->x0; x <= r->x1; ++x) {
        for (y = r->y0; y <= r->y1; ++y) {
            if (m2c->Has(x, y)) {
                CellRect_006ED6E0(x, y, &bounds);
                URect_006ED6E0 rc;
                rc = bounds;
                FUN_00604180_006ED6E0(m2c8, m18->Get(), &rc);
            }
        }
    }
    for (x = r->x0; x <= r->x1; ++x) {
        for (y = r->y0; y <= r->y1; ++y) {
            char a = FUN_00603dd0_006ED6E0(m2c8, g, x, y);
            char b = FUN_00603dd0_006ED6E0(m2d4, g, x, y);
            char v;
            if (a) v = (b != 0) + 1;
            else v = 0;
            m80->Set(x, y, v);
        }
    }
    list.clearB();
    Node_s006ED6E0_006ED6E0* h = list.head;
    getAlloc_006ED6E0(DAT_00b207e4_006ED6E0)->Free(h);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
