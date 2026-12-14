//@@block 006F64F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct PH_006F64F0;
struct E_6F64_006F64F0 { V16 V4 V1 V1 V1 virtual void F23(PH_006F64F0*, int); };
struct SC4Percentage_006F64F0 { float v; SC4Percentage_006F64F0() : v(0) {} };
struct Out_6F64_006F64F0 { int v; int a[6]; SC4Percentage_006F64F0 z; };
struct MG_6F64_006F64F0 { V16 V4 V4 V4 virtual E_6F64_006F64F0 *F28(int); V16 V4 V1 V1 virtual bool F51(PH_006F64F0*, int, Out_6F64_006F64F0 *); };
struct cISC4Occupant_64F0_006F64F0 { V1 V1 virtual void Release(); V1 V1 V1 virtual PH_006F64F0* F6(); virtual unsigned F7(); };
struct Vec_6F64_006F64F0 { float x, y, z; float dx, dy, dz; };
struct N_6F64_006F64F0 { N_6F64_006F64F0 *next; N_6F64_006F64F0 *prev; cISC4Occupant_64F0_006F64F0 *val; };
struct It_6F64_006F64F0 { N_6F64_006F64F0 *p; It_6F64_006F64F0(N_6F64_006F64F0 *q) : p(q) {} It_6F64_006F64F0(const It_6F64_006F64F0 &o) : p(o.p) {} bool operator!=(const It_6F64_006F64F0 &o) const { return p != o.p; } };
inline It_6F64_006F64F0 find_6F64_006F64F0(It_6F64_006F64F0 f, It_6F64_006F64F0 l, cISC4Occupant_64F0_006F64F0 *v) { while (f.p != l.p && f.p->val != v) f.p = f.p->next; return f; }
struct L_6F64_006F64F0 { N_6F64_006F64F0 *head; It_6F64_006F64F0 begin() { return It_6F64_006F64F0(head->next); } It_6F64_006F64F0 end() { return It_6F64_006F64F0(head); } It_6F64_006F64F0 erase(It_6F64_006F64F0); };
struct cSC4ProtectionSimulator_64F0_006F64F0 {
    V4 V4 V1 V1 V1 V1 V1 V1 virtual void GetPos_006F64F0(cISC4Occupant_64F0_006F64F0 *, Vec_6F64_006F64F0 *);
    char pad_0x4[0x6c - 4]; MG_6F64_006F64F0 *mg; char pad_0x70[0x80 - 0x70]; L_6F64_006F64F0 lst; char pad_0x84[0xa8 - 0x84]; int a8;
    void UpdateBothGridsByPosition_006F64F0(float, float, float);
    void DoOccupantRemoved(cISC4Occupant_64F0_006F64F0 *o);
};
#pragma code_seg(".text$006F64F0")
void cSC4ProtectionSimulator_64F0_006F64F0::DoOccupantRemoved(cISC4Occupant_64F0_006F64F0 *o)
{
    if (o->F7() == 0x278128a0)
    {
        It_6F64_006F64F0 it = find_6F64_006F64F0(lst.begin(), lst.end(), o);
        if (it != lst.end())
        {
            lst.erase(it);
            Out_6F64_006F64F0 out;
            if (mg->F51(o->F6(), a8, &out))
            {
                E_6F64_006F64F0 *e = mg->F28(out.v);
                if (e)
                {
                    e->F23(o->F6(), a8);
                }
            }
            Vec_6F64_006F64F0 v;
            GetPos_006F64F0(o, &v);
            UpdateBothGridsByPosition_006F64F0(v.x, v.y, v.z);
            o->Release();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
