#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder_004C8D40;
struct SC4Percentage_004C8D40 { float v; SC4Percentage_004C8D40() : v(0) {} };
struct cISC4Occupant_004C8D40 { V4 V1 V1 virtual cISCPropertyHolder_004C8D40 *AsPropertyHolder(); };
bool G222Set_004c6d50_004C8D40(int a1, int a2, long lo, long hi);   // 0x004C6D50
struct Info8D40_004C8D40 { int a[4]; long lo, hi; int x; SC4Percentage_004C8D40 pct; };
struct cISC4Mgr_004C8D40 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder_004C8D40 *ph, unsigned long type, Info8D40_004C8D40 *r); };
extern cISC4Mgr_004C8D40 *DAT_00b43d64_004C8D40;
#pragma code_seg(".text$004C8D40")
bool G222F_004C8D40_004C8D40(int a1, int a2, bool a3, cISC4Occupant_004C8D40 *p)
{
    if (a3) {
        Info8D40_004C8D40 info;
        cISC4Mgr_004C8D40 *m = DAT_00b43d64_004C8D40;
        m->Lookup(p->AsPropertyHolder(), 0xaa59670c, &info);
        return G222Set_004c6d50_004C8D40(a1, a2, info.lo, info.hi);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
