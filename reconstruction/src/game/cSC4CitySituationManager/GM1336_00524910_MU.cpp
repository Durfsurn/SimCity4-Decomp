//@@block 00524910
struct L524910_00524910 { char b[0x13]; void Ctor_915D6D(int p); void Dtor_915EB5(); };
struct P524910_00524910 { virtual void s0_00524910(); virtual void s1(); virtual void s2(); virtual void s3_00524910(); virtual void s4_00524910(); virtual void s5_00524910(); virtual void s6_00524910(); virtual void s7_00524910(); virtual void s8_00524910(); virtual void s9_00524910(); virtual void s10_00524910(); virtual void s11_00524910(); virtual int V12(); };
struct O524910_00524910 { virtual void s0_00524910(); virtual void s1(); virtual void s2(); virtual void s3_00524910(); virtual void s4_00524910(); virtual void s5_00524910(); virtual void s6_00524910(); virtual void vfn_0x1c(int a, L524910_00524910 *l); virtual void s8_00524910(); virtual void s9_00524910(); virtual void s10_00524910(); virtual void s11_00524910(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual int vfn_0x48(int a); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual P524910_00524910 *vfn_0x60(int a); };
struct X524910_00524910 { char pad_0xad[0x14]; };
struct M524910_00524910 { char b[0x14]; X524910_00524910 *Ctor_915D6D(int p); void Dtor_915EB5(); };
struct T524910_00524910 { virtual void v0_00524910(); virtual void v1_00524910(); virtual void v2_00524910(); virtual void v3(); virtual void v4(); virtual void v5_00524910(); virtual void v6_00524910();
    virtual void Set(int i, X524910_00524910 *x); };
struct R524910_00524910 {
    virtual void v0_00524910(); virtual void v1_00524910(); virtual void v2_00524910(); virtual void v3(); virtual void v4(); virtual void v5_00524910(); virtual void v6_00524910(); virtual void vfn_0x1c();
    virtual unsigned Id(void *p);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual P524910_00524910 *Find(unsigned id);
};
struct G524910_00524910 {
    static bool F(void *p1, void *p2, T524910_00524910 *p3, R524910_00524910 *p4);
};
#pragma code_seg(".text$00524910")
bool G524910_00524910::F(void *p1, void *p2, T524910_00524910 *p3, R524910_00524910 *p4)
{
    P524910_00524910 *o = p4->Find(p4->Id(p1));
    int r = 1;
    if (o) {
        r = o->V12();
    }
    M524910_00524910 x;
    p3->Set(1, x.Ctor_915D6D(r));
    x.Dtor_915EB5();
    return true;
}
#pragma code_seg()





