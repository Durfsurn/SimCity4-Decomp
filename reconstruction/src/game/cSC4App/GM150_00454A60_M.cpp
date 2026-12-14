struct G150W_00454A60 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void vfn_0x10(); };
struct G150X_00454A60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void A(int a, int b, int c); virtual void B(int a, int b, int c); };
struct G150G_00454A60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
  virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
  virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
  virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
  virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); };
extern G150G_00454A60* DAT_00b43ca8;
void __cdecl FUN_005f91c0(int a, int b, int c, int d, int e);
struct G150T_00454A60 {
    char pad_0xad0[0xc];
    G150X_00454A60 f0c;
    char pad_0xad10[0x4c];
    G150W_00454A60* f5c;
    void Fn449af0(G150W_00454A60* o, unsigned id, int a, int b, int c);
    void Fn454a10();
    bool F();
};
#pragma code_seg(".text$00454A60")
bool G150T_00454A60::F()
{
    bool r = false;
    if (f5c) {
        FUN_005f91c0(1, 0, 1, 1, 1);
        f0c.A(100, 500, 5000);
        f0c.B(100, 500, 5000);
        Fn449af0(f5c, 0x26d31ec2, 0, 0, 0);
        f5c->vfn_0x10();
        Fn449af0(f5c, 0x26d31ec3, 0, 0, 1);
        f5c->Release();
        f5c = 0;
        Fn454a10();
        r = true;
    }
    if (DAT_00b43ca8) DAT_00b43ca8->vfn_0xac();
    return r;
}
#pragma code_seg()
