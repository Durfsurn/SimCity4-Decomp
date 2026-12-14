struct G172St_00702290 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void vfn_0x14(unsigned char v); virtual void vfn_0x18(); virtual void vfn_0x1c(unsigned v); virtual void vfn_0x20(unsigned v);
    virtual void vfn_0x24(unsigned v);
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool vfn_0x48();
};
struct G172Date_00702290 { int x; };
void FUN_005d9fd0(G172St_00702290* s, unsigned char v);
void FUN_005da1a0(G172St_00702290* s, void* d);
struct G172Sim_00702290 {
    char pad_u1[0x29]; unsigned char b29; unsigned char b2a; char p1; unsigned f2c; char pad_0x30[0x38-0x30];
    unsigned f38; unsigned f3c; char pad_0x40[0x74-0x40]; unsigned f74; char pad_0x78[0xac-0x78]; unsigned a[11];
    unsigned char c[11]; char pad_u2[0xe4-0xac-44-11];
    bool Write(G172St_00702290* s);
};
#pragma code_seg(".text$00702290")
bool G172Sim_00702290::Write(G172St_00702290* s)
{
    s->vfn_0x1c(4);
    s->vfn_0x14(b29);
    s->vfn_0x14(b2a);
    s->vfn_0x20(f2c);
    s->vfn_0x20(f38);
    s->vfn_0x20(f3c);
    s->vfn_0x24(f74);
    for (int i = 0; i < 11; i++) {
        s->vfn_0x24(a[i]);
        FUN_005d9fd0(s, c[i]);
    }
    FUN_005da1a0(s, (char*)this + 0xe4);
    return !s->vfn_0x48();
}
#pragma code_seg()
