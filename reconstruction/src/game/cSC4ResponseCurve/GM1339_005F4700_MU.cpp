//@@block 005F4700
struct G129_X_005F4700_005F4700 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G129_Y_005F4700_005F4700 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual int Q(int a);
};
struct G129_Z_005F4700_005F4700 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual G129_Y_005F4700_005F4700* vfn_0x1c();
};
struct G129_F_005F4700_005F4700 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual char Get(int key, unsigned iid, void* out, int a, int b);
};
extern G129_F_005F4700_005F4700* DAT_00b43ca8_005F4700;
struct G129_C_005F4700_005F4700 {
    bool Base_005F4620_005F4700(int q);
    bool F(int a1, int a2);
};
#pragma code_seg(".text$005F4700")
bool G129_C_005F4700_005F4700::F(int a1, int a2)
{
    bool r = false;
    G129_Z_005F4700_005F4700* o;
    if (DAT_00b43ca8_005F4700->Get(a1, 0xa52160f5, &o, 0, 0)) {
        int q = o->vfn_0x1c()->Q(a2);
        if (q) r = Base_005F4620_005F4700(q);
        ((G129_X_005F4700_005F4700*)o)->Release();
    }
    return r;
}
#pragma code_seg()







