struct G102A_005EDE60I_005EDE60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool Act(bool b); };
struct G102A_005EDE60 {
    char pad_0xad[0x6c];
    G102A_005EDE60I_005EDE60* ctl;
    char pad_0x70[0x84-0x70];
    bool active;
    bool Activate(bool b);
};
#pragma code_seg(".text$005EDE60")
bool G102A_005EDE60::Activate(bool b) {
    if (ctl) ctl->Act(b);
    active = b;
    return b;
}
#pragma code_seg()
