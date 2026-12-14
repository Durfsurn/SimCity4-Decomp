struct G117Q_U_00769F70 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G117Q_W_00769F70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G117Q_U_00769F70 *Get(); };
struct G117Q_G_00769F70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void A(G117Q_U_00769F70 *p); virtual void v7(); virtual void v8(); virtual void v9(); virtual void B(G117Q_U_00769F70 *p, int f); };
struct G117Q_S_00769F70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void vfn_0x18(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void Set(G117Q_U_00769F70 *p); };
struct G117Q_L_00769F70 { char b[4]; void Ctor005f9320(int a, int b, int c, int d); void Dtor005f9360(); };
extern G117Q_G_00769F70 *DAT_00b43ce0;
G117Q_S_00769F70 *__cdecl Get00913c46();
struct G117Q_00769F70 {
    int pad[2]; G117Q_W_00769F70 *w;
    bool Do();
};
#pragma code_seg(".text$00769F70")
bool G117Q_00769F70::Do()
{
    G117Q_L_00769F70 l;
    l.Ctor005f9320(0, 0, 1, 1);
    G117Q_U_00769F70 *p = w->Get();
    if (p) p->AddRef();
    DAT_00b43ce0->B(p, 1);
    Get00913c46()->Set(p);
    DAT_00b43ce0->A(p);
    if (p) p->Release();
    l.Dtor005f9360();
    return true;
}
#pragma code_seg()
