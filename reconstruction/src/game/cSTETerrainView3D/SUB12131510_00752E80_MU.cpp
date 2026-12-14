//@@block 00752E80
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT_00752E80 {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00752E80(int, int);   // +0x0
    virtual int slot1_00752E80();   // +0x4
    virtual int slot2_00752E80();   // +0x8
    virtual int Pick_00752E80(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00752E80(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00752E80(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00752E80(int, int, int);   // +0x18
    virtual int MarkSelected_7_00752E80(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00752E80(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00752E80();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00752E80(int);   // +0x28
    virtual int IsWaterGlareEnabled_00752E80();   // +0x2c
    virtual int SetWaterGlareStatus_00752E80(int);   // +0x30
    virtual int SetLightingUpdateRect_00752E80(int);   // +0x34
    virtual int DrawTerrainQuad_00752E80(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00752E80(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00752E80(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00752E80(int, int);   // +0x44
    virtual int GetOverlayManager_00752E80(int);   // +0x48
    virtual int HandleCheatCommand_00752E80(int);   // +0x4c
    virtual int GetDisplayGridFlag_00752E80();   // +0x50
    virtual int SetDisplayGridFlag_00752E80(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT_00752E80 {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator___00752E80();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update_00752E80(int);   // +0xc
    virtual int Pick_00752E80(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT_00752E80 {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00752E80(int, int);   // +0x0
    virtual int AddRef__thunk__00752E80();   // +0x4
    virtual int Release__thunk__00752E80();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4_00752E80(int, int);   // +0x10
    virtual int AddRef__thunk__5_00752E80();   // +0x14
    virtual int Release__thunk__6_00752E80();   // +0x18
    virtual int Pick_00752E80(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT_00752E80 {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00752E80(int, int);   // +0x0
    virtual int AddRef__thunk__00752E80();   // +0x4
    virtual int Release__thunk__00752E80();   // +0x8
    virtual int LoadGridFlag_00752E80(int);   // +0xc
    virtual int SaveGridFlag_00752E80(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT_00752E80 {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00752E80(int);   // +0xc
    virtual int slot4_00752E80();   // +0x10
    virtual int slot5_00752E80();   // +0x14
    virtual int slot6_00752E80();   // +0x18
    virtual int slot7_00752E80(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT_00752E80 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_00752E80();   // +0x4
    virtual int slot2_00752E80();   // +0x8
    virtual int Pick_00752E80(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00752E80(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect__00752E80(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point__00752E80(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector__00752E80(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span__00752E80(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00752E80();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00752E80(int);   // +0x28
    virtual int IsWaterGlareEnabled_00752E80();   // +0x2c
    virtual int SetWaterGlareStatus_00752E80(int);   // +0x30
    virtual int SetLightingUpdateRect_00752E80(int);   // +0x34
    virtual int DrawTerrainQuad_00752E80(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00752E80(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00752E80(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00752E80(int, int);   // +0x44
    virtual int GetOverlayManager_00752E80(int);   // +0x48
    virtual int HandleCheatCommand_00752E80(int);   // +0x4c
    virtual int GetDisplayGridFlag_00752E80();   // +0x50
    virtual int SetDisplayGridFlag_00752E80(int);   // +0x54
};
struct cISTETerrainView3D_VT_00752E80 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00752E80(int, int);   // +0x0
    virtual int slot1_00752E80();   // +0x4
    virtual int slot2_00752E80();   // +0x8
    virtual int Pick_00752E80(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00752E80(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00752E80(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00752E80(int, int, int);   // +0x18
    virtual int MarkSelected_7_00752E80(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00752E80(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00752E80();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00752E80(int);   // +0x28
    virtual int IsWaterGlareEnabled_00752E80();   // +0x2c
    virtual int SetWaterGlareStatus_00752E80(int);   // +0x30
    virtual int SetLightingUpdateRect_00752E80(int);   // +0x34
    virtual int DrawTerrainQuad_00752E80(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00752E80(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00752E80(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00752E80(int, int);   // +0x44
    virtual int GetOverlayManager_00752E80(int);   // +0x48
    virtual int HandleCheatCommand_00752E80(int);   // +0x4c
    virtual int GetDisplayGridFlag_00752E80();   // +0x50
    virtual int SetDisplayGridFlag_00752E80(int);   // +0x54
};
struct cISTETerrainView3D2_VT_00752E80 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick_00752E80(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00752E80(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_00752E80(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00752E80(int, int, int);   // +0x18
    virtual int MarkSelected_7_00752E80(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00752E80(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00752E80();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00752E80(int);   // +0x28
    virtual int IsWaterGlareEnabled_00752E80();   // +0x2c
    virtual int SetWaterGlareStatus_00752E80(int);   // +0x30
    virtual int SetLightingUpdateRect_00752E80(int);   // +0x34
    virtual int DrawTerrainQuad_00752E80(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00752E80(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00752E80(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00752E80(int, int);   // +0x44
    virtual int GetOverlayManager_index__00752E80(int);   // +0x48
    virtual int HandleCheatCommand_00752E80(int);   // +0x4c
    virtual int GetDisplayGridFlag_00752E80();   // +0x50
    virtual int SetDisplayGridFlag_00752E80(int);   // +0x54
};
struct cISTETerrainView3D3_VT_00752E80 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00752E80();   // +0x0
    virtual int slot1_00752E80();   // +0x4
    virtual int slot2_00752E80();   // +0x8
    virtual int slot3_00752E80(int);   // +0xc
    virtual int slot4_00752E80(int);   // +0x10
    virtual int slot5_00752E80();   // +0x14
};
struct cRZUnknown_VT_00752E80 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00752E80();   // +0x0
    virtual int slot1_00752E80();   // +0x4
    virtual int slot2_00752E80();   // +0x8
    virtual int slot3_00752E80();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5_00752E80();   // +0x14
};
// ---- end generated types ----
static float DAT_00b0d72c = 0.0625f; extern float DAT_00a84d2c, DAT_00ab4370, DAT_00ab4324_00752E80;
extern int* DAT_00b4c6d8_00752E80;
extern int* DAT_00b4c6d4_00752E80;
extern unsigned DAT_00b4c74c_00752E80;
extern unsigned DAT_00b4c750_00752E80;
struct P2_1412_00752E80 { float x, y; };
void __cdecl FUN_005d7420_00752E80(void*, void*, void*, void*, float*);
__forceinline int RA_00752E80(float f) {
    float t = (f - DAT_00a84d2c) + DAT_00ab4370;
    int r = *(int*)&t - 0x4b400000;
    if (f == (float)(r + 1)) r = r + 1;
    return r;
}
__forceinline int RB_00752E80(float f) {
    float t = (DAT_00a84d2c + f) + DAT_00ab4370;
    int r = *(int*)&t - 0x4b400000;
    if (f == (float)(r - 1)) r = r - 1;
    return r;
}
struct Arg0_00752E80 { char pad_0xad[0x24]; char* cam; };
struct S7_00752E80 {
    char pad_u1[0x8c]; int lo; unsigned hi; int hm; char pad_0x98[0xb0 - 0x98]; unsigned mn; int mx;
    void F(Arg0_00752E80* a);
};
#pragma code_seg(".text$00752E80")
void S7_00752E80::F(Arg0_00752E80* a)
{
    char* cam = a->cam;
    P2_1412_00752E80 org;
    P2_1412_00752E80 dir;
    P2_1412_00752E80 l18;
    P2_1412_00752E80 l10;
    org.x = 0.0f;
    dir.x = 1.0f;
    dir.y = 0.0f;
    lo = RA_00752E80(DAT_00b0d72c * *(float*)(cam + 0x25c));
    if (lo < 0)
    {
        lo = 0;
    }
    hi = RB_00752E80(DAT_00b0d72c * *(float*)(cam + 0x268)) + 1;
    if (hi > DAT_00b4c750_00752E80)
    {
        hi = DAT_00b4c750_00752E80;
    }
    hm = hi - 1;
    int i = lo;
    if (i < (int)hi)
    {
        do
        {
            org.y = (float)i * DAT_00ab4324_00752E80;
            FUN_005d7420_00752E80(&org, &dir, cam + 0x3bc, cam + 0x3c4, &l10.x);
            FUN_005d7420_00752E80(&org, &dir, cam + 0x3cc, cam + 0x3d4, &l18.x);
            if (l10.x < l18.x)
            {
                DAT_00b4c6d8_00752E80[i] = RA_00752E80(DAT_00b0d72c * l10.x);
                DAT_00b4c6d4_00752E80[i] = RB_00752E80(DAT_00b0d72c * l18.x) + 1;
            }
            else
            {
                DAT_00b4c6d8_00752E80[i] = RA_00752E80(DAT_00b0d72c * l18.x);
                DAT_00b4c6d4_00752E80[i] = RB_00752E80(DAT_00b0d72c * l10.x) + 1;
            }
            i++;
        }
        while (i < (int)hi);
    }
    mn = DAT_00b4c74c_00752E80;
    mx = 0;
    for (i = lo; i < (int)hi; i++)
    {
        int v = DAT_00b4c6d8_00752E80[i];
        if (v < 0)
        {
            DAT_00b4c6d8_00752E80[i] = 0;
        }
        else
        {
            if (v > DAT_00b4c74c_00752E80)
            {
                DAT_00b4c6d8_00752E80[i] = DAT_00b4c74c_00752E80;
            }
        }
        int w = DAT_00b4c6d4_00752E80[i];
        if (w > DAT_00b4c74c_00752E80)
        {
            DAT_00b4c6d4_00752E80[i] = DAT_00b4c74c_00752E80;
        }
        else
        {
            if (w < 0)
            {
                DAT_00b4c6d4_00752E80[i] = 0;
            }
        }
        if (DAT_00b4c6d8_00752E80[i] < (int)mn)
        {
            mn = DAT_00b4c6d8_00752E80[i];
        }
        if (DAT_00b4c6d4_00752E80[i] > mx)
        {
            mx = DAT_00b4c6d4_00752E80[i];
        }
    }
    for (i = lo + 1; i < (int)hi; i++)
    {
        int j = i - 1;
        if (DAT_00b4c6d8_00752E80[j] > DAT_00b4c6d8_00752E80[i])
            DAT_00b4c6d8_00752E80[j] = DAT_00b4c6d8_00752E80[i];
        if (DAT_00b4c6d4_00752E80[j] < DAT_00b4c6d4_00752E80[i])
            DAT_00b4c6d4_00752E80[j] = DAT_00b4c6d4_00752E80[i];
    }
}
#pragma code_seg()






// submitted: ploppable-llama; model claude-opus-5-5
