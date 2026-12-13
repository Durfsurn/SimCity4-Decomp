#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder_004C8DB0;
struct SC4Percentage_004C8DB0 { float v; SC4Percentage_004C8DB0() : v(0) {} };
struct cISC4Occupant_004C8DB0 { V4 V1 V1 virtual cISCPropertyHolder_004C8DB0 *AsPropertyHolder(); };
struct InfoDB0_004C8DB0 { int a[4]; __int64 cost; int x; SC4Percentage_004C8DB0 pct; };
struct cRate_004C8DB0 { V4 V4 V1 V1 virtual float *Get(); };
struct cISC4Mgr_004C8DB0 { V16 V4 V4 V4 virtual cRate_004C8DB0 *Rate(int id); V16 V4 V1 V1 virtual bool Lookup(cISCPropertyHolder_004C8DB0 *ph, unsigned long type, InfoDB0_004C8DB0 *r); };
extern cISC4Mgr_004C8DB0 *DAT_00b43d64_004C8DB0;
bool G222Set_004c6d50_004C8DB0(int a1, int a2, __int64 v);   // 0x004C6D50
#pragma code_seg(".text$004C8DB0")
bool G222F_004C8DB0_004C8DB0(int a1, int a2, bool a3, cISC4Occupant_004C8DB0 *p)
{
    if (a3) {
        InfoDB0_004C8DB0 info;
        cISC4Mgr_004C8DB0 *m = DAT_00b43d64_004C8DB0;
        m->Lookup(p->AsPropertyHolder(), 0xaa59670c, &info);
        float f = *DAT_00b43d64_004C8DB0->Rate(info.a[0])->Get();
        return G222Set_004c6d50_004C8DB0(a1, a2, (__int64)(info.cost * f));
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
