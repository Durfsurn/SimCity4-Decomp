struct G174_W_0064A310 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(int a);
    virtual void vfn_0x20(int a);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(int a);
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool vfn_0x48();
};
void G174W_B_0064A310(G174_W_0064A310*, unsigned char);
void G174W_C_0064A310(G174_W_0064A310*, int);
struct G174_P_0064A310 {
    char pad_0xad[0x30];
    int a30, a34, a38, a3c, a40, a44, a48;
    unsigned char b4c;
    bool R(G174_W_0064A310*);
    bool F(G174_W_0064A310* w);
};
#pragma code_seg(".text$0064A310")
bool G174_P_0064A310::F(G174_W_0064A310* w)
{
    w->vfn_0x1c(2);
    if (R(w)) {
        w->vfn_0x30(a30);
        w->vfn_0x30(a34);
        w->vfn_0x30(a38);
        w->vfn_0x20(a3c);
        w->vfn_0x20(a40);
        G174W_B_0064A310(w, b4c);
        G174W_C_0064A310(w, a44);
        G174W_C_0064A310(w, a48);
    }
    return !w->vfn_0x48();
}
#pragma code_seg()
