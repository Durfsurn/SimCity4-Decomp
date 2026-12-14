#define D1_005CA960(x) virtual void x();
#define D4_005CA960(x) D1_005CA960(x##a) D1_005CA960(x##b) D1_005CA960(x##c) D1_005CA960(x##d)
struct VB_5CA960_005CA960 { virtual void v0_005CA960(); };
struct If8_5CA960_005CA960 { D4_005CA960(a) D4_005CA960(b) D4_005CA960(c) D4_005CA960(d) D4_005CA960(e) D4_005CA960(f) D4_005CA960(g) D1_005CA960(h) virtual void Show(int); D1_005CA960(i) virtual void Hide_005CA960(int); char pad_0xad[0x34]; };
struct Sel_5CA960_005CA960 { D1_005CA960(a) D1_005CA960(b) virtual void Release(); virtual bool Test(If8_5CA960_005CA960 *p); };
struct Reg_5CA960_005CA960 { D4_005CA960(a) D4_005CA960(b) D4_005CA960(c) D4_005CA960(f) D1_005CA960(d) D1_005CA960(e) virtual void Find(Sel_5CA960_005CA960 **out); };
struct Mgr_5CA960_005CA960 { D4_005CA960(a) D4_005CA960(b) D4_005CA960(c) D4_005CA960(d) D4_005CA960(e) D4_005CA960(f) D1_005CA960(g) D1_005CA960(h) D1_005CA960(i) virtual bool Has(VB_5CA960_005CA960 *v); virtual void Add(VB_5CA960_005CA960 *v); virtual void Remove(VB_5CA960_005CA960 *v); };
struct B0_5CA960_005CA960 { virtual void b0_005CA960(); int x; };
struct P_5CA960_005CA960 : B0_5CA960_005CA960, If8_5CA960_005CA960, virtual VB_5CA960_005CA960 {
    void AddToRenderer();
};
extern Reg_5CA960_005CA960 *DAT_00b43dc4_005CA960;
extern Mgr_5CA960_005CA960 *DAT_00b43dd0_005CA960;
#pragma code_seg(".text$005CA960")
void P_5CA960_005CA960::AddToRenderer()
{
    Sel_5CA960_005CA960 *sel = 0;
    DAT_00b43dc4_005CA960->Find(&sel);
    bool ok = true;
    if (sel)
    {
        ok = sel->Test(this);
        if (sel)
        {
            sel->Release();
            sel = 0;
        }
    }
    Mgr_5CA960_005CA960 *m = DAT_00b43dd0_005CA960;
    if (ok)
    {
        Show(2);
        if (!m->Has(this))
            m->Add(this);
    }
    else
    {
        Hide_005CA960(2);
        if (m->Has(this))
            m->Remove(this);
    }
}
#pragma code_seg()
// submitted: noratheexplora
