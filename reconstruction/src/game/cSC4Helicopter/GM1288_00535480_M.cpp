//@@block 00535480
struct g88St { int p0; int id; char pad_0x8[0x30 - 8]; float f30, f34; char pad_0x38[0x144 - 0x38]; int f144; char pad_0x148[0x178 - 0x148]; int f178; char pad_0x17c[0x1ac - 0x17c]; float f1ac; };
extern int g88_a94498;
extern float g88_a94494;
struct g88Heli {
    char pad_0xad[0x254]; int *m254;
    bool AircraftHandleEnterState(g88St *s);
    void LoadPlayerDriveParameters(int a);
    void OnPlayerTakeOver();
    bool HandleEnterState(g88St *s);
};
#pragma code_seg(".text$00535480")
bool g88Heli::HandleEnterState(g88St *s)
{
    bool r = AircraftHandleEnterState(s);
    if (s && s->id == 0x10)
    {
        LoadPlayerDriveParameters(*m254);
        OnPlayerTakeOver();
        s->f30 = -100.0f;
        s->f34 = 100.0f;
        s->f144 = g88_a94498;
        s->f178 = 0;
        s->f1ac = g88_a94494;
    }
    return r;
}
#pragma code_seg()




