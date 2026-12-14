//@@block 00426CE0
struct G991_IUnk_00426CE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G991_Loc_00426CE0 {
    G991_IUnk_00426CE0* p0; char pad_0xad4[0x19]; bool valid; char pad_0xad1e[2]; int m20; int m24;
    G991_Loc_00426CE0(const G991_Loc_00426CE0&); G991_Loc_00426CE0(); G991_Loc_00426CE0& operator=(const G991_Loc_00426CE0&);
    bool IsValid(); void SetByCommute();
    ~G991_Loc_00426CE0() { if (p0) p0->Release(); }
};
struct G991_Disp_00426CE0 {
    G991_Loc_00426CE0& GetCurrentCommuteDestination(); G991_Loc_00426CE0& GetCurrentDefaultDestination();
    bool AddDestinationLocation(const G991_Loc_00426CE0&, int); void TeleportToCommuteLocation();
};
struct G991_Clock_00426CE0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual int GetHour();
};
extern G991_Clock_00426CE0* g991_clock_00426CE0;
struct G991_Sim_00426CE0 { char pad_0xad[0xc0]; int state; int mc4; char pad_0xadc8[0x144]; G991_Disp_00426CE0* disp; bool DispatchCommute(); };
#pragma code_seg(".text$00426CE0")
bool G991_Sim_00426CE0::DispatchCommute()
{
    if (mc4) {
    int st = state;
    if (st == 2) {
        G991_Loc_00426CE0 loc(disp->GetCurrentCommuteDestination());
        if (!loc.valid || !loc.IsValid()) {
            loc = G991_Loc_00426CE0();
            loc.SetByCommute();
        }
        int h = g991_clock_00426CE0->GetHour();
        if (h < 8 || (loc.m20 = (17 - h) * 60) < 0) loc.m20 = 5;
        disp->AddDestinationLocation(loc, 4);
    }
    else if (st == 3 || st == 1) {
        if (state == 1) disp->TeleportToCommuteLocation();
        G991_Disp_00426CE0* d = disp;
        d->AddDestinationLocation(d->GetCurrentDefaultDestination(), 4);
    }
    return true;
    }
    return false;
}
#pragma code_seg()







