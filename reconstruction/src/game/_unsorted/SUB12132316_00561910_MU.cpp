//@@block 00561910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Unk_561_00561910 { virtual void QI_00561910(); virtual void AddRef(); virtual void Release(); };
struct AR_561_00561910 {
    Unk_561_00561910* p;
    AR_561_00561910& operator=(const AR_561_00561910&);
    __forceinline AR_561_00561910() {}
    __forceinline AR_561_00561910(const AR_561_00561910& o) : p(0) { *this = o; }
    __forceinline void Clear() { if (p) { Unk_561_00561910* t = p; p = 0; t->Release(); } }
};
struct Ent_561_00561910 { AR_561_00561910 w; int x; __forceinline Ent_561_00561910(const AR_561_00561910& a, int b) { x = b; w.p = 0; w = a; } };
struct It_561_00561910 {
    Ent_561_00561910* cur; Ent_561_00561910* first; Ent_561_00561910* last; Ent_561_00561910** node;
    __forceinline int operator-(const It_561_00561910& x) const { return 16 * (node - x.node - 1) + (cur - first) + (x.last - x.cur); }
};
struct DQ_561_00561910 {
    It_561_00561910 start;
    It_561_00561910 finish;
    Ent_561_00561910& back();
    void pop_back();
    void Push(const Ent_561_00561910&);
    void pop_front();
    __forceinline unsigned size() const { return finish - start; }
};
struct W_561_00561910 {
    V16 V4 V4 V4 V1 V1 V1 virtual char Has_00561910(int);
    char pad_0xad[0x1e8]; AR_561_00561910 cur; int f1f0; int f1f4;
    void Trim(DQ_561_00561910* dq, unsigned char n);
};
#pragma code_seg(".text$00561910")
void W_561_00561910::Trim(DQ_561_00561910* dq, unsigned char n)
{
    if (!Has_00561910(0x2000))
    {
        if (cur.p)
        {
            if (n > 0)
            {
                Ent_561_00561910 e(cur, f1f4);
                if (dq->finish.cur != dq->start.cur)
                {
                    Ent_561_00561910& b = dq->back();
                    if (b.w.p == cur.p)
                    {
                        b.w.Clear();
                        dq->pop_back();
                    }
                }
                dq->Push(e);
                while (dq->size() > n)
                {
                    dq->start.cur->w.Clear();
                    dq->pop_front();
                }
                if (e.w.p)
                {
                    e.w.p->Release();
                }
            }
        }
    }
}
#pragma code_seg()



// submitted: noratheexplora
