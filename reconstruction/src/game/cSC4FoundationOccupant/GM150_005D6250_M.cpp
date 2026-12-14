struct G150S_005D6250 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10(unsigned char v);
    virtual void vfn_0x14();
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
struct G150V_005D6250 { int a, b, c; };
void __cdecl FUN_005da580(G150S_005D6250* s, void* v);
struct G150T_005D6250 {
    char pad_0xad[0x30]; int f30, f34; char f38[12]; char f44[12]; unsigned char f50, f51;
    bool Base(G150S_005D6250* s);
    bool Write(G150S_005D6250* s);
};
#pragma code_seg(".text$005D6250")
bool G150T_005D6250::Write(G150S_005D6250* s)
{
    s->vfn_0x1c(2);
    if (Base(s)) {
        s->vfn_0x24(f30);
        s->vfn_0x30(f34);
        FUN_005da580(s, f38);
        FUN_005da580(s, f44);
        s->vfn_0x10(f50);
        s->vfn_0x10(f51);
    }
    return !s->Fail();
}
#pragma code_seg()
