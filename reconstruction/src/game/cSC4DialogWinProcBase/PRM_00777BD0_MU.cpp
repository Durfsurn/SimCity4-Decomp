//@@block 00777BD0
struct G186Msg_00777BD0_00777BD0 { unsigned type; unsigned a; unsigned b; };
struct G186X_00777BD0_00777BD0;
struct G186Y_00777BD0_00777BD0 { virtual void vfn_0x0(); };
struct G186Z_00777BD0_00777BD0 {
  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void Take(G186X_00777BD0_00777BD0*);
};
struct G186X_00777BD0_00777BD0 {
  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual G186Z_00777BD0_00777BD0* Owner();
};
struct G186X2_00777BD0_00777BD0 : G186X_00777BD0_00777BD0 {};
struct G186Wd_00777BD0_00777BD0 {
  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual G186X_00777BD0_00777BD0* Find(int); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual bool Chk(int);
};
struct G186Base_00777BD0_00777BD0 {
  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void A(); virtual void B(); virtual void C(unsigned);
};
struct G186H_00777BD0_00777BD0 : G186Base_00777BD0_00777BD0 {
    int f4, f8; G186Wd_00777BD0_00777BD0* f0c; int f10, f14; int f18;
    bool Do(G186Wd_00777BD0_00777BD0* w, G186Msg_00777BD0_00777BD0* m);
};
#pragma code_seg(".text$00777BD0")
bool G186H_00777BD0_00777BD0::Do(G186Wd_00777BD0_00777BD0* w, G186Msg_00777BD0_00777BD0* m)
{
    switch (m->type)
    {
        case 0x11:
        if ((!w->Chk(0x1000)) && (f18))
        {
            G186X_00777BD0_00777BD0* x = w->Find(f18);
            if (x)
            {
                x->Owner()->Take(x);
                return true;
            }
        }
        break;
        case 3:
        if (m->a == 0x287259f6)
        {
            C(m->b);
            break;
        }
        break;
        case 0xa2bf8ad5:
        f0c = w;
        A();
        return true;
        case 0xa2bf8ad6:
        f0c = 0;
        B();
        return true;
    }
    return false;
}
#pragma code_seg()
