#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder_006AD530;
struct SC4Percentage_006AD530 { float v; SC4Percentage_006AD530() : v(0) {} };
struct StationInfo_006AD530 { unsigned long id; int a[3]; long funding; int b[2]; SC4Percentage_006AD530 pct; };
struct cISC4Occupant_006AD530 { V4 V1 V1 virtual cISCPropertyHolder_006AD530* AsPropertyHolder(); };
struct cISC4Station_006AD530 { V16 V4 V4 virtual void SetFunding(cISCPropertyHolder_006AD530* ph, const SC4Percentage_006AD530& pct, unsigned long type); };
struct cISC4Mgr_006AD530 {
    V16 V4 V4 V4 virtual cISC4Station_006AD530* GetStation(unsigned long id);
    V16 V4 V1 V1 virtual bool Lookup(cISCPropertyHolder_006AD530* ph, unsigned long type, StationInfo_006AD530* r);
};
struct cSC4PoliceSimulator_006AD530 {
    char pad_0xad0[0x74];
    cISC4Mgr_006AD530 *f74;
    char pad_0xad1[0x38];
    unsigned long fb0;
    bool SetStationFunding(cISC4Occupant_006AD530 *occ, const SC4Percentage_006AD530& pct);
};
#pragma code_seg(".text$006AD530")
bool cSC4PoliceSimulator_006AD530::SetStationFunding(cISC4Occupant_006AD530 *occ, const SC4Percentage_006AD530& pct)
{
    StationInfo_006AD530 info;
    if (!f74->Lookup(occ->AsPropertyHolder(), fb0, &info))
        return false;
    cISC4Station_006AD530* st = f74->GetStation(info.id);
    if (!st)
        return false;
    st->SetFunding(occ->AsPropertyHolder(), pct, fb0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
