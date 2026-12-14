struct G269S_00458A90 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10(unsigned char v);
    virtual void vfn_0x14(unsigned char v);
    virtual void vfn_0x18();
    virtual void vfn_0x1c(int v);
    virtual void vfn_0x20();
    virtual void vfn_0x24(int v);
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30(int v);
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool Fail();
};
void __cdecl FUN_005da580_269(G269S_00458A90* s, void* v);
struct G269T_00458A90 {
    char pad_0xad[0x30]; int f30; char f34[12]; char f40[12]; unsigned char f4c, f4d; int f50;
    bool Base(G269S_00458A90* s);
    bool Write(G269S_00458A90* s);
};
#pragma code_seg(".text$00458A90")
bool G269T_00458A90::Write(G269S_00458A90* s)
{
    s->vfn_0x1c(2);
    if (Base(s)) {
        s->vfn_0x24(f30);
        s->vfn_0x14(f4d);
        FUN_005da580_269(s, f34);
        FUN_005da580_269(s, f40);
        s->vfn_0x10(f4c);
        s->vfn_0x30(f50);
        return !s->Fail();
    }
    return false;
}
#pragma code_seg()
