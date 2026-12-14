struct G93C_006056D0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();  virtual void Set(unsigned id, int a, int b, int c); };
struct G93M_006056D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();  virtual G93C_006056D0 *Get(); };
struct G93Occ_006056D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();  virtual G93M_006056D0 *Mid(); };
bool __cdecl F5FD480_93(G93C_006056D0 *c, unsigned id, int *out);
void __cdecl F5FE3C0_93(G93C_006056D0 *c, unsigned id, int v);
#pragma code_seg(".text$006056D0")
int __cdecl G93_006056D0(G93Occ_006056D0 *o)
{
  int v = 0;
  G93C_006056D0 *c = o->Mid()->Get();
  if (c) {
    if (!F5FD480_93(c, 0xaa24ae57, &v))
      c->Set(0xaa24ae57, 0, 1, 0);
    if (v) {
      v--;
      F5FE3C0_93(c, 0xaa24ae57, v);
    }
  }
  return v;
}
#pragma code_seg()
