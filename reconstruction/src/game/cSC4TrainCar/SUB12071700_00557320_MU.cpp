struct G157Q_00557320_00557320 { virtual bool QI(unsigned id, void **pp); };
struct G157I_00557320_00557320 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Rel(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual int Get(int *p); };
struct G157C_00557320_00557320 {
  virtual void v0_00557320(); virtual void v1_00557320(); virtual void v2_00557320(); virtual void v3(); virtual void v4(); virtual void v5_00557320(); virtual void v6_00557320(); virtual void v7_00557320(); virtual void v8_00557320(); virtual void v9_00557320(); virtual void v10_00557320(); virtual void v11_00557320(); virtual void v12_00557320(); virtual void v13_00557320(); virtual void v14_00557320(); virtual void v15_00557320(); virtual void v16_00557320(); virtual void v17_00557320(); virtual void v18_00557320(); virtual void v19_00557320(); virtual void v20_00557320(); virtual void v21_00557320(); virtual void v22_00557320(); virtual void v23_00557320(); virtual void v24_00557320(); virtual void v25_00557320(); virtual void v26_00557320(); virtual void v27_00557320(); virtual void v28_00557320(); virtual void v29_00557320(); virtual void v30_00557320(); virtual void v31_00557320(); virtual void v32_00557320(); virtual void Fade(float a, float b);
  unsigned Base_0055D5A0_00557320(int a, int b, int c, int d);
  char pad_0x4[0x1ec - 4];
  G157Q_00557320_00557320 *q;
  char pad_0x1f0[0x2b8 - 0x1f0];
  bool on;
  void SetPath(int a, int b, int c, int d);
};
#pragma code_seg(".text$00557320")
void G157C_00557320_00557320::SetPath(int a, int b, int c, int d)
{
    Base_0055D5A0_00557320(a, b, c, d);
    if (on) {
        G157Q_00557320_00557320 *qq = q;
        if (!qq) return;
        G157I_00557320_00557320 *&t = *(G157I_00557320_00557320 **)&c;
        t = 0;
        if (qq->QI(0x4a10afc2, (void **)&t)) {
            if (t->Get(&d) != 2)
                Fade(0.0f, 0.6f);
            else
                Fade(1.0f, 0.1f);
            t->Rel();
        }
    }
}
#pragma code_seg()
// submitted: ef-b; model claude-opus-5-5
