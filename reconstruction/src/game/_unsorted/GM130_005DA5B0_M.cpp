struct G130S_005DA5B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void R(unsigned *p); };
#pragma code_seg(".text$005DA5B0")
G130S_005DA5B0 &__cdecl G130Rd_005DA5B0(G130S_005DA5B0 &s, unsigned *p)
{
    s.R(p);
    s.R(p + 1);
    s.R(p + 2);
    s.R(p + 3);
    s.R(p + 4);
    s.R(p + 5);
    return s;
}
#pragma code_seg()
