struct O0069F4D0_0069F4D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned GetType(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool Has(unsigned id);  };
struct F0069F4D0_0069F4D0 { bool Inc(O0069F4D0_0069F4D0 *o); };
#pragma code_seg(".text$0069F4D0")
bool F0069F4D0_0069F4D0::Inc(O0069F4D0_0069F4D0 *o)
{
    bool r = false;
    if (o->GetType() == 0x496e5783 && (o->Has(0x4102)))
        r = true;
    return r;
}
#pragma code_seg()
