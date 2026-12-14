struct G129_S_00553570 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c(int a);
    virtual void vfn_0x20();
    virtual void vfn_0x24(int a);
};
struct G129_E_00553570 { int pad[2]; int val; };
struct G129_Sub_00553570 { bool W(G129_S_00553570* s); };
struct G129_C_00553570 {
    char pad[0xa84];
    int f84;
    int f88;
    G129_E_00553570* fb;
    G129_E_00553570* fa;
    int fpad[7];
    G129_Sub_00553570 sub;
    bool Base_0050CB80(G129_S_00553570* s);
    bool F(G129_S_00553570* s);
};
#pragma code_seg(".text$00553570")
bool G129_C_00553570::F(G129_S_00553570* s)
{
    s->vfn_0x1c(3);
    bool r = Base_0050CB80(s);
    if (r) {
        s->vfn_0x24(f84);
        int v = 0;
        if (fa != fb) v = fa->val;
        s->vfn_0x24(v);
        r = sub.W(s);
    }
    return r;
}
#pragma code_seg()
