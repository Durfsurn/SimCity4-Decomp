//@@block 00753210
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT_00753210 {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00753210(int, int);   // +0x0
    virtual int slot1_00753210();   // +0x4
    virtual int slot2_00753210();   // +0x8
    virtual int Pick_00753210(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00753210(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00753210(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00753210(int, int, int);   // +0x18
    virtual int MarkSelected_7_00753210(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00753210(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00753210();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00753210(int);   // +0x28
    virtual int IsWaterGlareEnabled_00753210();   // +0x2c
    virtual int SetWaterGlareStatus_00753210(int);   // +0x30
    virtual int SetLightingUpdateRect_00753210(int);   // +0x34
    virtual int DrawTerrainQuad_00753210(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00753210(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00753210(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00753210(int, int);   // +0x44
    virtual int GetOverlayManager_00753210(int);   // +0x48
    virtual int HandleCheatCommand_00753210(int);   // +0x4c
    virtual int GetDisplayGridFlag_00753210();   // +0x50
    virtual int SetDisplayGridFlag_00753210(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT_00753210 {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator___00753210();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update_00753210(int);   // +0xc
    virtual int Pick_00753210(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT_00753210 {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00753210(int, int);   // +0x0
    virtual int AddRef__thunk__00753210();   // +0x4
    virtual int Release__thunk__00753210();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4_00753210(int, int);   // +0x10
    virtual int AddRef__thunk__5_00753210();   // +0x14
    virtual int Release__thunk__6_00753210();   // +0x18
    virtual int Pick_00753210(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT_00753210 {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00753210(int, int);   // +0x0
    virtual int AddRef__thunk__00753210();   // +0x4
    virtual int Release__thunk__00753210();   // +0x8
    virtual int LoadGridFlag_00753210(int);   // +0xc
    virtual int SaveGridFlag_00753210(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT_00753210 {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00753210(int);   // +0xc
    virtual int slot4_00753210();   // +0x10
    virtual int slot5_00753210();   // +0x14
    virtual int slot6_00753210();   // +0x18
    virtual int slot7_00753210(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT_00753210 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_00753210();   // +0x4
    virtual int slot2_00753210();   // +0x8
    virtual int Pick_00753210(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00753210(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect__00753210(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point__00753210(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector__00753210(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span__00753210(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00753210();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00753210(int);   // +0x28
    virtual int IsWaterGlareEnabled_00753210();   // +0x2c
    virtual int SetWaterGlareStatus_00753210(int);   // +0x30
    virtual int SetLightingUpdateRect_00753210(int);   // +0x34
    virtual int DrawTerrainQuad_00753210(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00753210(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00753210(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00753210(int, int);   // +0x44
    virtual int GetOverlayManager_00753210(int);   // +0x48
    virtual int HandleCheatCommand_00753210(int);   // +0x4c
    virtual int GetDisplayGridFlag_00753210();   // +0x50
    virtual int SetDisplayGridFlag_00753210(int);   // +0x54
};
struct cISTETerrainView3D_VT_00753210 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00753210(int, int);   // +0x0
    virtual int slot1_00753210();   // +0x4
    virtual int slot2_00753210();   // +0x8
    virtual int Pick_00753210(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00753210(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00753210(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00753210(int, int, int);   // +0x18
    virtual int MarkSelected_7_00753210(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00753210(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00753210();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00753210(int);   // +0x28
    virtual int IsWaterGlareEnabled_00753210();   // +0x2c
    virtual int SetWaterGlareStatus_00753210(int);   // +0x30
    virtual int SetLightingUpdateRect_00753210(int);   // +0x34
    virtual int DrawTerrainQuad_00753210(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00753210(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00753210(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00753210(int, int);   // +0x44
    virtual int GetOverlayManager_00753210(int);   // +0x48
    virtual int HandleCheatCommand_00753210(int);   // +0x4c
    virtual int GetDisplayGridFlag_00753210();   // +0x50
    virtual int SetDisplayGridFlag_00753210(int);   // +0x54
};
struct cISTETerrainView3D2_VT_00753210 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick_00753210(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00753210(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_00753210(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00753210(int, int, int);   // +0x18
    virtual int MarkSelected_7_00753210(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00753210(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00753210();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00753210(int);   // +0x28
    virtual int IsWaterGlareEnabled_00753210();   // +0x2c
    virtual int SetWaterGlareStatus_00753210(int);   // +0x30
    virtual int SetLightingUpdateRect_00753210(int);   // +0x34
    virtual int DrawTerrainQuad_00753210(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00753210(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00753210(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00753210(int, int);   // +0x44
    virtual int GetOverlayManager_index__00753210(int);   // +0x48
    virtual int HandleCheatCommand_00753210(int);   // +0x4c
    virtual int GetDisplayGridFlag_00753210();   // +0x50
    virtual int SetDisplayGridFlag_00753210(int);   // +0x54
};
struct cISTETerrainView3D3_VT_00753210 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00753210();   // +0x0
    virtual int slot1_00753210();   // +0x4
    virtual int slot2_00753210();   // +0x8
    virtual int slot3_00753210(int);   // +0xc
    virtual int slot4_00753210(int);   // +0x10
    virtual int slot5_00753210();   // +0x14
};
struct cRZUnknown_VT_00753210 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00753210();   // +0x0
    virtual int slot1_00753210();   // +0x4
    virtual int slot2_00753210();   // +0x8
    virtual int slot3_00753210();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5_00753210();   // +0x14
};
// ---- end generated types ----
static float DAT_00b0d72c = 0.0625f; extern float DAT_00a84d2c, DAT_00ab4370, DAT_00ab4324_00753210;
extern int* DAT_00b4c6c8_00753210;
extern int* DAT_00b4c6c4_00753210;
extern unsigned DAT_00b4c74c_00753210;
extern unsigned DAT_00b4c750_00753210;
struct P2_1412_00753210 { float x, y; };
void __cdecl FUN_005d7420_00753210(void*, void*, void*, void*, float*);
__forceinline int RA_00753210(float f) {
    float t = (f - DAT_00a84d2c) + DAT_00ab4370;
    int r = *(int*)&t - 0x4b400000;
    if (f == (float)(r + 1)) r = r + 1;
    return r;
}
__forceinline int RB_00753210(float f) {
    float t = (DAT_00a84d2c + f) + DAT_00ab4370;
    int r = *(int*)&t - 0x4b400000;
    if (f == (float)(r - 1)) r = r - 1;
    return r;
}
struct Arg1 { char pad_0xad[0x24]; char* cam; };
struct S8 {
    char pad_u1[0xbc]; int lo; unsigned hi; int hm; char pad_0xc8[0xe0 - 0xc8]; unsigned mn; int mx;
    void F(Arg1* a);
};
#pragma code_seg(".text$00753210")
void S8::F(Arg1* a)
{
    char* cam = a->cam;
    P2_1412_00753210 org;
    P2_1412_00753210 dir;
    P2_1412_00753210 l18;
    P2_1412_00753210 l10;
    org.x = 0.0f;
    dir.x = 1.0f;
    dir.y = 0.0f;
    lo = RA_00753210(DAT_00b0d72c * *(float*)(cam + 0x98));
    if (lo < 0)
    {
        lo = 0;
    }
    hi = RB_00753210(DAT_00b0d72c * *(float*)(cam + 0xa4)) + 1;
    if (hi > DAT_00b4c750_00753210)
    {
        hi = DAT_00b4c750_00753210;
    }
    hm = hi - 1;
    int i = lo;
    if (i < (int)hi)
    {
        do
        {
            org.y = (float)i * DAT_00ab4324_00753210;
            FUN_005d7420_00753210(&org, &dir, cam + 0x208, cam + 0x210, &l10.x);
            FUN_005d7420_00753210(&org, &dir, cam + 0x218, cam + 0x220, &l18.x);
            if (l10.x < l18.x)
            {
                DAT_00b4c6c8_00753210[i] = RA_00753210(DAT_00b0d72c * l10.x);
                DAT_00b4c6c4_00753210[i] = RB_00753210(DAT_00b0d72c * l18.x) + 1;
            }
            else
            {
                DAT_00b4c6c8_00753210[i] = RA_00753210(DAT_00b0d72c * l18.x);
                DAT_00b4c6c4_00753210[i] = RB_00753210(DAT_00b0d72c * l10.x) + 1;
            }
            i++;
        }
        while (i < (int)hi);
    }
    mn = DAT_00b4c74c_00753210;
    mx = 0;
    for (i = lo; i < (int)hi; i++)
    {
        int v = DAT_00b4c6c8_00753210[i];
        if (v < 0)
        {
            DAT_00b4c6c8_00753210[i] = 0;
        }
        else
        {
            if (v > DAT_00b4c74c_00753210)
            {
                DAT_00b4c6c8_00753210[i] = DAT_00b4c74c_00753210;
            }
        }
        int w = DAT_00b4c6c4_00753210[i];
        if (w > DAT_00b4c74c_00753210)
        {
            DAT_00b4c6c4_00753210[i] = DAT_00b4c74c_00753210;
        }
        else
        {
            if (w < 0)
            {
                DAT_00b4c6c4_00753210[i] = 0;
            }
        }
        if (DAT_00b4c6c8_00753210[i] < (int)mn)
        {
            mn = DAT_00b4c6c8_00753210[i];
        }
        if (DAT_00b4c6c4_00753210[i] > mx)
        {
            mx = DAT_00b4c6c4_00753210[i];
        }
    }
    for (i = lo + 1; i < (int)hi; i++)
    {
        int j = i - 1;
        if (DAT_00b4c6c8_00753210[j] > DAT_00b4c6c8_00753210[i])
            DAT_00b4c6c8_00753210[j] = DAT_00b4c6c8_00753210[i];
        if (DAT_00b4c6c4_00753210[j] < DAT_00b4c6c4_00753210[i])
            DAT_00b4c6c4_00753210[j] = DAT_00b4c6c4_00753210[i];
    }
}
// submitted: wave11-a; model claude-opus-5-5
// improves: 00753210
// submitted: ploppable-llama; model claude-opus-5-5
