struct G212_S_004EE270 { int a, b; };
struct G212_L_004EE270 { int a; G212_S_004EE270 s; };
struct G212_P_004EE270 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); 
    virtual void Get(G212_L_004EE270* l);
    virtual int Q2c(int id);
    virtual int Q30(int a);
    virtual void Set(int id, G212_S_004EE270* l);
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); 
    virtual void Z78(int z);
};
struct G212_C_004EE270 {
    char pad_0xad[0x10];
    G212_P_004EE270* p;
    void F(int id, int val, bool flag);
};
#pragma code_seg(".text$004EE270")
void G212_C_004EE270::F(int id, int val, bool flag)
{
G212_P_004EE270* q = p; if (q) { G212_L_004EE270 l; q->Get(&l); p->Z78(0); int r = p->Q30(l.a);
        if (r && r == p->Q2c(id)) return;
        if (flag) { l.s.b = val; l.s.a = 0; p->Set(id, &l.s); } else p->Set(id, 0); }
}
#pragma code_seg()
