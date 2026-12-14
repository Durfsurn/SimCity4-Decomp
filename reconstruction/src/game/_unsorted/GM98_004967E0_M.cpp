struct G98_004967E0O_004967E0 { unsigned pad[11]; unsigned flags; };
struct G98_004967E0I_004967E0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual G98_004967E0O_004967E0 *Get(); };
struct G98_004967E0 { int pad; int pad2; int pad3; unsigned mask; bool IsOccupantIncluded(G98_004967E0I_004967E0 *o); };
#pragma code_seg(".text$004967E0")
bool G98_004967E0::IsOccupantIncluded(G98_004967E0I_004967E0 *o)
{
    G98_004967E0O_004967E0 *x = o->Get();
    if (x) {
        unsigned f = x->flags & mask;
        if ((f & 0x7c) && (f & 0x780)) return false;
    }
    return true;
}
#pragma code_seg()
