struct G118S_0043F260 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(unsigned char); virtual void vfn_0x18(); virtual void vfn_0x1c(int);
    virtual void vfn_0x20(unsigned);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool Fail();
};
struct G118C_0043F260 {
    char pad_0xad[0xf]; unsigned char b; unsigned f10, f14;
    bool Write(G118S_0043F260 *s);
};
#pragma code_seg(".text$0043F260")
bool G118C_0043F260::Write(G118S_0043F260 *s)
{
    if (!s->Fail()) {
        s->vfn_0x1c(2);
        s->vfn_0x14(b);
        s->vfn_0x20(f10);
        s->vfn_0x20(f14);
    }
    return !s->Fail();
}
#pragma code_seg()
