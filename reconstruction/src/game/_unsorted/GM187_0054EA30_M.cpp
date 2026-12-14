struct G187I_0054EA30 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual bool M31(unsigned a); };
struct G187J_0054EA30 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool vfn_0x58(int a); };
struct G187W_0054EA30 { G187J_0054EA30* p; bool Chk() { if (p) return p->vfn_0x58(2); return false; } };
struct G187P_0054EA30 : G187I_0054EA30 {
    char pad_0x4[0x1e4 - 4];
    int mode; unsigned char flag; char pad_0xad2[3];
    G187W_0054EA30 obj;
    bool Fn();
};
#pragma code_seg(".text$0054EA30")
bool G187P_0054EA30::Fn()
{
    if (flag > 0 || mode == 7 || mode == 8 || M31(0x200000)) return true;
    if (obj.Chk()) return true;
    return false;
}
#pragma code_seg()
