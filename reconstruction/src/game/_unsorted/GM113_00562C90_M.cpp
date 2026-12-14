struct G113O_00562C90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned Type(); };
struct G113S_00562C90 { bool Inc(G113O_00562C90 *o); };
#pragma code_seg(".text$00562C90")
bool G113S_00562C90::Inc(G113O_00562C90 *o)
{
    bool r = false;
    if (o->Type() == 0xc7cc75f1 || o->Type() == 0x496e5783 || o->Type() == 0x480e6151 || o->Type() == 0x897f7ec2)
        r = true;
    return r;
}
#pragma code_seg()
