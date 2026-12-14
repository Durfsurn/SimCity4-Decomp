struct G179_Tr_006BD540 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual int Size(); virtual int Shift(); };
struct G179_Z_006BD540 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual int IsZoned(int x, int z); };
struct G179_L_006BD540 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual bool HasLand(int x, int z); };
struct G179_C_006BD540 {
    char pad_0xad[0x1c]; G179_L_006BD540* land; G179_Z_006BD540* zone; G179_Tr_006BD540* tr;
    bool TractIsZoned(int x, int z);
    bool TractHasLand(int x, int z);
};
#pragma code_seg(".text$006BD540")
bool G179_C_006BD540::TractIsZoned(int x, int z)
{
    int s = tr->Shift();
    int n = tr->Size();
    int x0 = x << s;
    int z0 = z << s;
    int x1 = x0 + n;
    int z1 = z0 + n;
    for (int i = x0; i < x1; i++)
        for (int j = z0; j < z1; j++)
            if (zone->IsZoned(i, j)) return true;
    return false;
}
#pragma code_seg()
#pragma code_seg(".text$006BD5C0")
bool G179_C_006BD540::TractHasLand(int x, int z)
{
    int s = tr->Shift();
    int n = tr->Size();
    int x0 = x << s;
    int z0 = z << s;
    int x1 = x0 + n;
    int z1 = z0 + n;
    for (int i = x0; i <= x1; i++)
        for (int j = z0; j <= z1; j++)
            if (land->HasLand(i, j)) return true;
    return false;
}
#pragma code_seg()
