struct G174_R_0054D260 { int l, t, r, b; };
struct G174_Cell_0054D260 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool Flag(unsigned f);
};
struct G174_Gr_0054D260 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual G174_Cell_0054D260* Get(int x, int y);
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
    virtual G174_R_0054D260* Bounds();
};
struct G174_TA_0054D260 {
    char pad_0xad[0xa7c];
    G174_Gr_0054D260* gr;
    bool F(int u, int x, int y, unsigned char dir);
};
#pragma code_seg(".text$0054D260")
bool G174_TA_0054D260::F(int u, int x, int y, unsigned char dir)
{
    G174_R_0054D260* r = gr->Bounds();
    switch (dir) {
    case 0: x--; break;
    case 1: y--; break;
    case 2: x++; break;
    case 3: y++; break;
    }
    if (x >= r->l && y >= r->t && x <= r->r && y <= r->b) {
        G174_Cell_0054D260* c = gr->Get(x, y);
        if (c && !c->Flag(0x200000)) return false;
    }
    return true;
}
#pragma code_seg()
