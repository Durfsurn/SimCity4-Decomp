struct U111_007A7970 { virtual bool QI(unsigned iid, void **out); virtual void AddRef(); virtual void Release();
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual unsigned Flags(); };
struct F111_007A7970 { bool Inc(U111_007A7970 *o); };
#pragma code_seg(".text$007A7970")
bool F111_007A7970::Inc(U111_007A7970 *o)
{
    if (o->QI(0xa821ef94, (void **)&o)) {
        o->Release();
        return (o->Flags() & 0x1f4f) != 0;
    }
    return false;
}
#pragma code_seg()
