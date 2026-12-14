struct G35Tgt { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
 virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
 virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
 virtual bool Q(unsigned id); };
struct G35Hd { char pad_0xad[4]; G35Tgt* t; bool ok; bool Set(G35Tgt* n); bool Set2(G35Tgt* n); bool Set3(G35Tgt* n); };
#pragma code_seg(".text$004E26C0")
bool G35Hd::Set(G35Tgt* n) { if (n == t) return ok; if (n->Q(0x420b)) { t = n; ok = true; return true; } t = n; ok = false; return false; }
#pragma code_seg(".text$004E27C0")
bool G35Hd::Set2(G35Tgt* n) { if (n == t) return ok; if (n->Q(0x420a)) { t = n; ok = true; return true; } t = n; ok = false; return false; }
#pragma code_seg(".text$004E2920")
bool G35Hd::Set3(G35Tgt* n) { if (n == t) return ok; if (n->Q(0x4205)) { t = n; ok = true; return true; } t = n; ok = false; return false; }
#pragma code_seg()
