#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder_006E08D0;
struct SC4Percentage_006E08D0 { float v; SC4Percentage_006E08D0() : v(0) {} };
struct StationInfo_006E08D0 { int a[4]; long funding; int b[2]; SC4Percentage_006E08D0 pct; };
struct cISC4Occupant_006E08D0 { V4 V1 V1 virtual cISCPropertyHolder_006E08D0* AsPropertyHolder(); };
struct cISC4Mgr_006E08D0 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder_006E08D0* ph, unsigned long type, StationInfo_006E08D0* r); };
struct cSC4PoliceSimulator_006E08D0 {
    char pad_0xad0[0x74];
    cISC4Mgr_006E08D0 *f74;
    char pad_0xad1[0x38];
    unsigned long fb0;
    bool GetStationFunding(cISC4Occupant_006E08D0 *occ, long *funding, SC4Percentage_006E08D0 *pct) const;
};
#pragma code_seg(".text$006E08D0")
bool cSC4PoliceSimulator_006E08D0::GetStationFunding(cISC4Occupant_006E08D0 *occ, long *funding, SC4Percentage_006E08D0 *pct) const
{
    StationInfo_006E08D0 r;
    if (!f74->Lookup(occ->AsPropertyHolder(), fb0, &r))
        return false;
    if (pct) *pct = r.pct;
    if (funding) *funding = r.funding;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
