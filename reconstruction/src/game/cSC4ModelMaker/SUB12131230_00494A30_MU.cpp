//@@block 00494A30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct X20_00494A30 { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void Set(int); };
struct Occ20_00494A30 {
    V1 virtual void AddRef(); virtual void Release();
    V4 virtual int GetType();
    V4 V4 V1 V1 V1 virtual X20_00494A30* GetX();
    V4 V4 V4 virtual bool Check(int);
};
struct DOp20_00494A30 {
    Occ20_00494A30* p; char type;
    DOp20_00494A30(Occ20_00494A30* o, char t) { p = 0; if (o) { o->AddRef(); p = o; } type = t; }
    DOp20_00494A30() : p(0) {}
};
struct Q20_00494A30 { V1 V1 V1 virtual bool Add(Occ20_00494A30*); };
struct F20_00494A30 { V4 virtual bool Filter(int); };
struct DV20_00494A30 { void push_back(const DOp20_00494A30&); };
struct MM20_00494A30 {
    char pad_0xad[0x20]; int m20, m24; char pad_0x28[0x58 - 0x28]; Q20_00494A30* m58; F20_00494A30* m5c; char pad_0x60[0xe4 - 0x60];
    DV20_00494A30 ops; char pad_0xe5[0xf0 - 0xe5]; int m_f0;
    bool RemoveModels_00494A30(Occ20_00494A30*, int);
    bool AddModels_00494A30(Occ20_00494A30*, int, int, int, int);
    void DoOccupantChanged(Occ20_00494A30* o, bool added, int x);
};
#pragma code_seg(".text$00494A30")
void MM20_00494A30::DoOccupantChanged(Occ20_00494A30* o, bool added, int x)
{
    if (!m5c->Filter(x))
    {
        return;
    }
    if (m_f0)
    {
        DOp20_00494A30 op(o, 4);
        Occ20_00494A30* r = op.p;
        ops.push_back(op);
        if (r)
            r->Release();
        return;
    }
    if (!o->Check(1))
    {
        return;
    }
    if (added)
    {
        int t = o->GetType();
        RemoveModels_00494A30(o, t);
        if (m58->Add(o))
        {
            AddModels_00494A30(o, m20, m24, t, 1);
        }
    }
    else
    {
        X20_00494A30* p = o->GetX();
        if (p)
        {
            p->AddRef();
            p->Set(0);
            p->Release();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
