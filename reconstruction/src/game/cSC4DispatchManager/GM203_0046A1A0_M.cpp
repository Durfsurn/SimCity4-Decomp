struct G203U_0046A1A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G203X_0046A1A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void V14(); };
struct G203G_0046A1A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void V18(void* g, unsigned id); };
struct G203S_0046A1A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G203P_0046A1A0 { void Fin(); };
struct G203R_0046A1A0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void V84(G203P_0046A1A0* p);
};
extern G203R_0046A1A0* DAT_00b43dd0;
struct G203D_0046A1A0 {
    int vp; char guid[8]; bool on; char pad_0xd[0x18 - 0xd]; G203G_0046A1A0* g; G203S_0046A1A0* s; char pad_0x20[0x28 - 0x20]; G203P_0046A1A0* p; G203X_0046A1A0* x;
    void Fin2();
    bool Shutdown();
};
#pragma code_seg(".text$0046A1A0")
bool G203D_0046A1A0::Shutdown() {
    if (on) {
        if (g) {
            g->V18(&guid, 0xa6b79602);
            g->V18(&guid, 0x99ef1143);
            g->V18(&guid, 0xaa1b2002);
            g->Release();
            g = 0;
        }
        if (x) {
            x->V14();
            x->Release();
            x = 0;
        }
        Fin2();
        if (p) {
            DAT_00b43dd0->V84(p);
            p->Fin();
            ((G203U_0046A1A0*)p)->Release();
            p = 0;
        }
        if (s) {
            s->Release();
            s = 0;
        }
        on = false;
    }
    return true;
}
#pragma code_seg()
