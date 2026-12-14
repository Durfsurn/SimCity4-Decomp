struct G33S_006bfe40 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void Fr(int); };
struct G33L_006bfe40 { char pad_0x0[0xc]; unsigned f_0xc;  int Dec(); };
#pragma code_seg(".text$006BFE40")
int G33L_006bfe40::Dec()
{
    unsigned &c = f_0xc;
    if (c > 1) return --c;
    ((G33S_006bfe40*)((char*)this + 0x8))->Fr(1);
    return 0;
}
#pragma code_seg()
