struct P5818E0_005818E0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void AddRef(); };
struct S5818E0_005818E0 { bool QI(unsigned id, void **out); };
#pragma code_seg(".text$005818E0")
bool S5818E0_005818E0::QI(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = ((char *)this - 4) ? (void *)this : 0;
        ((P5818E0_005818E0 *)((char *)this - 4))->AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
