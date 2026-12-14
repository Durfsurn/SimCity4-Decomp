struct G66C_I_00801CD0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void Fn(void* a);
};
struct G66C_00801CD0 {
    char pad_0xad[0x28];
    G66C_I_00801CD0* o;
    char pad_0x2c[0x64 - 0x2c];
    char b64[0x9a - 0x64];
    char flag;
    void F();
};
#pragma code_seg(".text$00801CD0")
void G66C_00801CD0::F() {
    if (o) { o->Fn(b64); flag = 0; }
}
#pragma code_seg()
