struct G187I_00704950 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual bool vfn_0x40(int a); virtual bool vfn_0x44(int a); };
struct G187K_00704950 {
    int vp; int f4; int f8;
    int Fn(G187I_00704950* o);
};
#pragma code_seg(".text$00704950")
int G187K_00704950::Fn(G187I_00704950* o)
{
    if (o->vfn_0x44(f8) && o->vfn_0x40(f4)) return 1;
    return 0;
}
#pragma code_seg()
