struct G138S_005E9840 {
 virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
 virtual bool R(short *p);
 virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
 virtual bool W();
};
struct G138_005E9840 { bool F(G138S_005E9840 *s); };
#pragma code_seg(".text$005E9840")
bool G138_005E9840::F(G138S_005E9840 *s)
{
    short a, b;
    G138S_005E9840 * c_9 = s;
    c_9->R(&a);
    if (a != 3)
    {
        return false;
    }
    c_9->R(&b);
    bool r_10;
    if (3 != b)
    {
        r_10 = false;
    }
    else
    {
        r_10 = !c_9->W();
    }
    return r_10;
}
#pragma code_seg()
