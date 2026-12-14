struct G1725O_4FA6A0_004FA6A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void *vfn_0x18(); };
bool G1725GetBoolProp_5FD390_004FA6A0(void *p, unsigned id, bool *out); /* 0x5FD390 */
struct G1725X_4FA6A0_004FA6A0 { bool G1725F_4FA6A0_004FA6A0(G1725O_4FA6A0_004FA6A0 *o); };
#pragma code_seg(".text$004FA6A0")
bool __stdcall G1725F_4FA6A0_004FA6A0(G1725O_4FA6A0_004FA6A0 *o) { bool r = false; G1725GetBoolProp_5FD390_004FA6A0(o->vfn_0x18(), 0x6a95e503, &r); return r; }
#pragma code_seg()
