struct G125St_0043F2B0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void R14(void *);
    virtual void vfn_0x18();
    virtual void R1c(void *);
    virtual void R20(void *);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool Bad();
};
struct G125Res_0043F2B0 { int Conv(); };
struct G125G_0043F2B0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14();
    virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24();
    virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
    virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34();
    virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44();
    virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48();
    virtual G125Res_0043F2B0 *Get(int);
};
extern G125G_0043F2B0 *DAT_00b43c94;
struct G125T_0043F2B0 {
    char pad_0xad[0xf];
    char f0f;
    int f10;
    int f14;
    bool F(G125St_0043F2B0 *s);
};
#pragma code_seg(".text$0043F2B0")
bool G125T_0043F2B0::F(G125St_0043F2B0 *s)
{
    short ver;
    s->R1c(&ver);
    if (ver != 2) return false;
    if (!s->Bad()) {
        s->R14(&f0f);
        s->R20(&f10);
        s->R20(&f14);
        G125G_0043F2B0 *g = DAT_00b43c94;
        int v = f14;
        f14 = g->Get(v)->Conv();
    }
    return !s->Bad();
}
#pragma code_seg()
