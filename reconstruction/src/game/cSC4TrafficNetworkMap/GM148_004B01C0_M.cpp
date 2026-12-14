struct G148_B_004B01C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual bool Run(); };
struct G148_S_004B01C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual G148_B_004B01C0* A(); virtual G148_B_004B01C0* B(); };
struct G148_T_004B01C0;
struct G148_C_004B01C0;
struct G148_T_004B01C0 {
    void* occ;
    char pad_0x4[0x54-4];
    G148_T_004B01C0* next;
};
extern G148_S_004B01C0* DAT_00b43cec;
struct G148_C_004B01C0 {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual G148_T_004B01C0* Tile(int x,int y); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31(); virtual void Upd(float f);
    char pad_0x4[0x5c-4];
    bool f5c;
    char pad_0xad2[3];
    int x0, y0, x1, y1;
    char pad_0x70[0xa8c-0x70];
    float acc;
    void Fn_004AFCE0(void* o, G148_T_004B01C0* t);
    void Fn_004AFE50(void* o, G148_T_004B01C0* t);
    void Fn_004AE6D0();
    void F(unsigned a, float f);
};
#pragma code_seg(".text$004B01C0")
void G148_C_004B01C0::F(unsigned a, float f)
{
    if (DAT_00b43cec->A()->Run() || DAT_00b43cec->B()->Run())
        Upd(f);
    if (f5c) {
        f5c = false;
        for (int x = x0; x <= x1; x++) {
            for (int y = y0; y <= y1; y++) {
                for (G148_T_004B01C0* t = Tile(x, y); t; t = t->next) {
                    if (t->occ) {
                        Fn_004AFCE0(t->occ, t);
                        Fn_004AFE50(t->occ, t);
                    }
                }
            }
        }
    }
    acc = f + acc;
    if (acc >= 1000.0f) {
        acc = 0;
        Fn_004AE6D0();
    }
}
#pragma code_seg()
