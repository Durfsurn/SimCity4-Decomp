struct G98_006194E0Box_006194E0 { float a[3]; float b[3]; };
struct G98_006194E0P_006194E0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void Q(float *a, float *b); };
struct G98_006194E0 { void GetWorldBounds(G98_006194E0Box_006194E0 *out); };
#pragma code_seg(".text$006194E0")
void G98_006194E0::GetWorldBounds(G98_006194E0Box_006194E0 *out) { ((G98_006194E0P_006194E0 *)((char *)this - 0x178))->Q(out->a, out->b); }
#pragma code_seg()
