#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder_006E0A40;
struct SC4Percentage_006E0A40 { float v; SC4Percentage_006E0A40() : v(0) {} };
struct JailInfo_006E0A40 { int a[4]; __int64 cost; int b; SC4Percentage_006E0A40 pct; };
struct cISC4Occupant_006E0A40 { V4 V1 V1 virtual cISCPropertyHolder_006E0A40* AsPropertyHolder(); };
struct cISC4Mgr_006E0A40 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder_006E0A40* ph, unsigned long type, JailInfo_006E0A40* r); };
extern SC4Percentage_006E0A40 gDefPct_006E0A40;
struct cSC4PoliceSimulator_006E0A40 {
    char pad_0xad0[0x74];
    cISC4Mgr_006E0A40 *f74;
    long GetJailCurrentUpkeepCost(cISC4Occupant_006E0A40 *occ);
};
#pragma code_seg(".text$006E0A40")
long cSC4PoliceSimulator_006E0A40::GetJailCurrentUpkeepCost(cISC4Occupant_006E0A40 *occ)
{
    JailInfo_006E0A40 info;
    __int64 cost = 0;
    SC4Percentage_006E0A40 pct = gDefPct_006E0A40;
    if (f74->Lookup(occ->AsPropertyHolder(), 0xea56768a, &info)) {
        cost = info.cost;
        pct = info.pct;
    }
    return (long)(cost * pct.v);
}
#pragma code_seg()
// submitted: noratheexplora
