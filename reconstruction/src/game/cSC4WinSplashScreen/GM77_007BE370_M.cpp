struct G77_M_007BE370 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Id(); };
struct G77_S_007BE370 { void A(); void B(); };
extern G77_S_007BE370 *DAT_00b43cbc;
struct G77_007BE370 { bool Do(G77_M_007BE370 *m); };
#pragma code_seg(".text$007BE370")
bool G77_007BE370::Do(G77_M_007BE370 *m){ if (m->Id() != 0x9dc338f) return false; DAT_00b43cbc->A(); DAT_00b43cbc->B(); return true; }
#pragma code_seg()
