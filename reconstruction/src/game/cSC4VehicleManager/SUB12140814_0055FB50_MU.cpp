//@@block 0055FB50
void* RZSTLAlloc_0055FB50(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct PairIF_0055FB50 { int key; float val; PairIF_0055FB50(int k, float v) : key(k), val(v) {} };
struct LN_0055FB50 { LN_0055FB50* next; LN_0055FB50* prev; PairIF_0055FB50 data; };
struct cSC4TrafficAutomataManager_0055FB50 {
    cSC4TrafficAutomataManager_0055FB50();
    void* vt0; void* vt1; void* vt2; void* vt3;
    char pad_0x10[0xa40 - 0x10];
    int m_a40; int m_a44; unsigned m_a48;
    char pad_0xa4c[0xa8c - 0xa4c];
    int m_a8c; int m_a90;
    LN_0055FB50* m_list;   // 0xa94
    LN_0055FB50* m_cur;    // 0xa98
    char pad_0xa9c[0xaa4 - 0xa9c];
    float m_aa4;
    char pad_0xaa8[0xae0 - 0xaa8];
    int m_ae0;
};
__forceinline void PushBack_0055FB50(LN_0055FB50* head, const PairIF_0055FB50& p)
{
    LN_0055FB50* n = (LN_0055FB50*)RZSTLAlloc_0055FB50(sizeof(LN_0055FB50));
    new (&n->data) PairIF_0055FB50(p);
    LN_0055FB50* pr = head->prev;
    n->next = head;
    n->prev = pr;
    pr->next = n;
    head->prev = n;
}
struct cSC4VehicleManager_0055FB50 : cSC4TrafficAutomataManager_0055FB50 {
    cSC4VehicleManager_0055FB50();
};
#pragma code_seg(".text$0055FB50")
cSC4VehicleManager_0055FB50::cSC4VehicleManager_0055FB50()
{
    *(int*)&vt0 = 0xa9d1e0;
    *(int*)&vt1 = 0xa9d1cc;
    *(int*)&vt2 = 0xa9d1b4;
    *(int*)&vt3 = 0xa9d1a4;
    m_ae0 = 0;
    m_a40 = 0x16;
    m_a44 = 0x4002;
    m_a48 = 0x896e714a;
    m_a8c = 1;
    m_a90 = 1;
    PushBack_0055FB50(m_list, PairIF_0055FB50(1, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(2, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(3, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(5, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(4, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(7, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(6, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(8, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(9, 0.0f));
    PushBack_0055FB50(m_list, PairIF_0055FB50(10, 0.0f));
    m_cur = m_list->next;
    m_aa4 = 0.2f;
}
#pragma code_seg()
// submitted: noratheexplora
