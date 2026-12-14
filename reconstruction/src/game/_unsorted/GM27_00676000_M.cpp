struct G27I_00676000 { virtual void vfn_0x0(); virtual void vfn_0x4(); };
struct G27C_00676000 { void f(); };
#pragma code_seg(".text$00676000")
void G27C_00676000::f() { ((G27I_00676000 *)((char *)this - 0x98))->vfn_0x4(); }
#pragma code_seg()
