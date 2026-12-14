struct G129_O_00614890 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual char vfn_0x20(int a, void* p);
};
struct G129_C_00614890 {
    char pad_0xad[4];
    char f4[0x24];
    G129_O_00614890* o;
    char pad_0x2c[0x94 - 0x2c];
    short s;
    void Base_00801CD0();
    bool F(G129_O_00614890* n, int a);
};
#pragma code_seg(".text$00614890")
bool G129_C_00614890::F(G129_O_00614890* n, int a)
{
    G129_O_00614890* old = o;
    if (n != old) {
        if (n) n->AddRef();
        o = n;
        if (old) old->Release();
    }
    s = (short)a;
    if (!n->vfn_0x20(a, f4)) return false;
    Base_00801CD0();
    return true;
}
#pragma code_seg()
