//@@block 00525330
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_00525330 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00525330(int, int);   // +0x0
    virtual int slot1_00525330();   // +0x4
    virtual int slot2_00525330();   // +0x8
    virtual int DoWinProcMessage_00525330(int, int);   // +0xc
    virtual int DoWinMsg_00525330(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00525330 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00525330(int, int);   // +0x0
    virtual int slot1_00525330();   // +0x4
    virtual int slot2_00525330();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_00525330 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525330(int);   // +0x14
    virtual int GetActiveSituation_00525330();   // +0x18
    virtual int GetCurrentStatus_00525330();   // +0x1c
    virtual int GetActiveAuto_00525330();   // +0x20
    virtual int GetCurrentTarget_00525330();   // +0x24
    virtual int GetCurrentTargetIndex_00525330();   // +0x28
    virtual int GetNumTargets_00525330();   // +0x2c
    virtual int GetNumTargetsRemaining_00525330();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525330();   // +0x34
    virtual int GetCurrentSituationTime_00525330();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525330();   // +0x3c
    virtual int GetCurrentTargetName_00525330(int);   // +0x40
    virtual int GetSituationAura_00525330(int, int);   // +0x44
    virtual int GetSituationMoney_00525330(int);   // +0x48
    virtual int IsSituationAvailable_00525330(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525330(int);   // +0x50
    virtual int InitiateSituationByGuid_00525330(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525330(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525330(int, int, int);   // +0x5c
    virtual int StartJoyride_00525330(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525330(int, int);   // +0x64
    virtual int SetMaxCSI_00525330(int);   // +0x68
    virtual int GetMaxCSI_00525330();   // +0x6c
    virtual int GetTrackedAutomataCount_00525330();   // +0x70
    virtual int SetCSIVisible_00525330(int);   // +0x74
    virtual int GetCSIVisible_00525330();   // +0x78
    virtual int HandleTuningParametersChanged_00525330();   // +0x7c
    virtual int CountdownIsInProgress_00525330();   // +0x80
    virtual int ResetTutorials_00525330();   // +0x84
    virtual int slot34_00525330(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525330(int);   // +0x8c
    virtual int InitiateSituation_00525330(int, int, int);   // +0x90
    virtual int ActivateSituation_00525330();   // +0x94
    virtual int DeactivateSituation_00525330();   // +0x98
    virtual int EndSituation_00525330();   // +0x9c
};
struct cISC4CitySituationManager_VT_00525330 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525330(int);   // +0x14
    virtual int GetActiveSituation_00525330();   // +0x18
    virtual int GetCurrentStatus_00525330();   // +0x1c
    virtual int GetActiveAuto_00525330();   // +0x20
    virtual int GetCurrentTarget_00525330();   // +0x24
    virtual int GetCurrentTargetIndex_00525330();   // +0x28
    virtual int GetNumTargets_00525330();   // +0x2c
    virtual int GetNumTargetsRemaining_00525330();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525330();   // +0x34
    virtual int GetCurrentSituationTime_00525330();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525330();   // +0x3c
    virtual int GetCurrentTargetName_00525330(int);   // +0x40
    virtual int GetSituationAura_00525330(int, int);   // +0x44
    virtual int GetSituationMoney_00525330(int);   // +0x48
    virtual int IsSituationAvailable_00525330(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525330(int);   // +0x50
    virtual int InitiateSituationByGuid_00525330(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525330(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525330(int, int, int);   // +0x5c
    virtual int StartJoyride_00525330(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525330(int, int);   // +0x64
    virtual int SetMaxCSI_00525330(int);   // +0x68
    virtual int GetMaxCSI_00525330();   // +0x6c
    virtual int GetTrackedAutomataCount_00525330();   // +0x70
    virtual int SetCSIVisible_00525330(int);   // +0x74
    virtual int GetCSIVisible_00525330();   // +0x78
    virtual int HandleTuningParametersChanged_00525330();   // +0x7c
    virtual int CountdownIsInProgress_00525330();   // +0x80
    virtual int ResetTutorials_00525330();   // +0x84
    virtual int slot34_00525330(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525330(int);   // +0x8c
    virtual int InitiateSituation_00525330(int, int, int);   // +0x90
    virtual int ActivateSituation_00525330();   // +0x94
    virtual int DeactivateSituation_00525330();   // +0x98
    virtual int EndSituation_00525330();   // +0x9c
};
// ---- end generated types ----
struct G234I_00525330_00525330 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G234O_00525330_00525330 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(int a); };
struct G234O2_00525330_00525330 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G234R_00525330_00525330 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual G234I_00525330_00525330* Get(); };
struct G234S_00525330_00525330 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual bool Query(unsigned id, void* out); virtual void vfn_0x1c8(unsigned id, int a); };
struct G234Sv_00525330_00525330 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(int a, void* s, int b); };
struct G234Sw_00525330_00525330 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(void* s); };
G234Sv_00525330_00525330* G234_Svc_00913C46_00525330();
G234Sw_00525330_00525330* G234_Svc2_00913C46_00525330();
struct G234_00525330_00525330 {
	char pad_0xad[0xa1c]; G234O_00525330_00525330* f1; char pad_0xad2[8]; G234S_00525330_00525330* f2;
	void EndDialog(G234S_00525330_00525330* s);
};
#pragma code_seg(".text$00525330")
template<class T> inline void Rel_00525330(T*& p) { if (p) { T* t = p; p = 0; ((G234I_00525330_00525330*)t)->Release(); } }
void G234_00525330_00525330::EndDialog(G234S_00525330_00525330* s)
{
    if (f1)
    {
        f1->vfn_0x18(0);
        if (f1)
        {
            G234O_00525330_00525330* t = f1;
            f1 = 0;
            t->Release();
        }
    }
    G234R_00525330_00525330* r = 0;
    if (s->Query(0xea9f13c0, &r))
    {
        G234I_00525330_00525330* x = r->Get();
        G234I_00525330_00525330* c_4 = x;
        if (c_4)
        {
            x->Release();
        }
        s->vfn_0x1c8(0xea9f13c0, 0);
    }
    G234R_00525330_00525330* r2 = 0;
    if (s->Query(0x8bb696c1, &r2))
    {
        G234I_00525330_00525330* x = r2->Get();
        if (x)
        {
            x->Release();
        }
        s->vfn_0x1c8(0x8bb696c1, 0);
    }
    if (s == f2)
    {
        Rel_00525330(f2);
    }
    G234_Svc_00913C46_00525330()->vfn_0x24(0xf, s, 0);
    G234_Svc2_00913C46_00525330()->vfn_0x5c(s);
}
#pragma code_seg()








