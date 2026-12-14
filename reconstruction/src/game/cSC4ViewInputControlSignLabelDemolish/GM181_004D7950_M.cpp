struct Q181_004D7950 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void SetB(int b); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void SetF(float f); };
struct R181_004D7950 {  };
struct SP181_004D7950 {
  Q181_004D7950* p;
  SP181_004D7950() : p(0) {}
  ~SP181_004D7950() { if (p) p->Release(); }
  void** Out() { return (void**)&p; }
};
struct A181_004D7950 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct O181_004D7950 { virtual bool QI(unsigned id, void** pp); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned Type(); };
struct G181_004D7950 {
  char pad_0xad[0x2c];
  O181_004D7950* f2c;
  void M(O181_004D7950* n);
};
#pragma code_seg(".text$004D7950")
void G181_004D7950::M(O181_004D7950* n)
{
  if (f2c) {
    if (f2c->Type() == 0xcb79919b) {
      SP181_004D7950 p;
      if (f2c->QI(0x2b3b7d86, p.Out())) p.p->SetF(0.5f);
    } else if (f2c->Type() == 0xab72fbb3) {
      SP181_004D7950 p;
      if (f2c->QI(0x4b44fbe2, p.Out())) p.p->SetB(0);
    }
  }
  O181_004D7950* old = f2c;
  if (n != old) {
    if (n) n->AddRef();
    f2c = n;
    if (old) old->Release();
  }
  if (f2c) {
    if (f2c->Type() == 0xcb79919b) {
      SP181_004D7950 p;
      if (f2c->QI(0x2b3b7d86, p.Out())) p.p->SetF(0.7f);
    } else if (f2c->Type() == 0xab72fbb3) {
      SP181_004D7950 p;
      if (f2c->QI(0x4b44fbe2, p.Out())) p.p->SetB(1);
    }
  }
}
#pragma code_seg()
