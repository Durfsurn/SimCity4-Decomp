struct O004ADF00_004ADF00 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned GetType(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool Has(unsigned id);  };
struct F004ADF00_004ADF00 { bool Inc(O004ADF00_004ADF00 *o); };
#pragma code_seg(".text$004ADF00")
bool F004ADF00_004ADF00::Inc(O004ADF00_004ADF00 *o)
{
    bool r = false;
    if (o->GetType() == 0xa823821e && (o->Has(0x5002) || o->Has(0x5003)))
        r = true;
    return r;
}
#pragma code_seg()
