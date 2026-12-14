//@@block 00509400
struct VB509_00509400 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void Fn(int v); };
struct D509_00509400 : virtual VB509_00509400 { virtual void own(); };
struct C509_00509400 { char pad_0xad[0x110]; D509_00509400 **b; D509_00509400 **e; bool F(int v); };
#pragma code_seg(".text$00509400")
bool C509_00509400::F(int v)
{
    bool r = false;
    if (b != e) {
        (*b)->Fn(v);
        r = true;
    }
    return r;
}
#pragma code_seg()
