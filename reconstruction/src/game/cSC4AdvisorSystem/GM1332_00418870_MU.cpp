//@@block 00418870
struct G148_U_00418870_00418870 { virtual void vfn_0x0(); virtual void AddRef(); };
struct G148_L_00418870_00418870 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(int); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(G148_U_00418870_00418870*); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(const char*); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(int); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(G148_U_00418870_00418870*, int); };
struct G148_C_00418870_00418870 {
    virtual void c0_00418870(); virtual void d1_00418870(); virtual void c2_00418870(); virtual void c3_00418870(); virtual void c4_00418870(); virtual void c5_00418870(); virtual void c6_00418870(); virtual void c7_00418870(); virtual void c8_00418870(); virtual void c9_00418870(); virtual void c10_00418870(); virtual void c11_00418870(); virtual void c12_00418870(); virtual void c13_00418870(); virtual void c14_00418870(); virtual void c15_00418870(); virtual void c16_00418870(); virtual void c17_00418870(); virtual void c18_00418870(); virtual void c19_00418870(); virtual void c20_00418870(); virtual void c21_00418870(); virtual int g22_00418870(int);
    char pad_0x4[0x58-4];
    G148_L_00418870_00418870* lua;
    bool F(G148_U_00418870_00418870* a, G148_U_00418870_00418870* b);
};
#pragma code_seg(".text$00418870")
bool G148_C_00418870_00418870::F(G148_U_00418870_00418870* a, G148_U_00418870_00418870* b)
{
    lua->vfn_0x94("game");
    lua->vfn_0x84(a);
    G148_U_00418870_00418870* c_113 = b;
    if (c_113 != 0)
    {
        c_113->AddRef();
    }
    G148_L_00418870_00418870* c_7 = lua;
    c_7->vfn_0x114(c_113, g22_00418870(1));
    lua->vfn_0xb8((-3));
    lua->vfn_0x2c(1);
    return true;
}
#pragma code_seg()




