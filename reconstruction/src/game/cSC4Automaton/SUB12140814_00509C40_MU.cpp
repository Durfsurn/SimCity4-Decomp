//@@block 00509C40
struct IZ9C40_00509C40 {
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual int AddRef();
    virtual int Release();
};
struct Sub9C40_00509C40 : IZ9C40_00509C40 {
    virtual void s3_00509C40(); virtual void s4_00509C40(); virtual void s5_00509C40(); virtual void s6_00509C40(); virtual void s7_00509C40();
    virtual void s8_00509C40(); virtual void s9_00509C40(); virtual void s10_00509C40(); virtual void s11_00509C40(); virtual void s12_00509C40();
    virtual void s13_00509C40(); virtual void s14_00509C40(); virtual void s15_00509C40(); virtual void s16_00509C40(); virtual void s17_00509C40();
    virtual void s18_00509C40(); virtual void s19_00509C40(); virtual void s20_00509C40(); virtual void s21_00509C40(); virtual void s22_00509C40();
    virtual void s23_00509C40(); virtual void s24_00509C40(); virtual void s25_00509C40(); virtual void s26_00509C40(); virtual void s27_00509C40();
    virtual void s28_00509C40(); virtual void s29_00509C40(); virtual void s30_00509C40(); virtual void s31_00509C40(); virtual void s32_00509C40();
    virtual void s33_00509C40(); virtual void s34_00509C40(); virtual void s35_00509C40(); virtual void s36_00509C40(); virtual void s37_00509C40();
    virtual void s38_00509C40(); virtual void s39_00509C40(); virtual void s40_00509C40(); virtual void s41_00509C40(); virtual void s42_00509C40();
    virtual void s43_00509C40(); virtual void s44_00509C40(); virtual void s45_00509C40(); virtual void s46_00509C40(); virtual void s47_00509C40();
    virtual void s48_00509C40(); virtual void s49_00509C40(); virtual void s50_00509C40(); virtual void s51_00509C40();
    virtual void Set(int v, int a, float f, int b, int c, int d, int e);   // +0xd0
};
struct Item9C40_00509C40 {
    virtual void s0_00509C40(); virtual void s1(); virtual void s2(); virtual void s3_00509C40(); virtual void s4_00509C40();
    virtual void s5_00509C40(); virtual void s6_00509C40(); virtual void s7_00509C40(); virtual void s8_00509C40(); virtual void s9_00509C40();
    virtual void s10_00509C40(); virtual void s11_00509C40(); virtual void s12_00509C40(); virtual void s13_00509C40(); virtual void s14_00509C40();
    virtual void s15_00509C40(); virtual void s16_00509C40(); virtual void s17_00509C40(); virtual void s18_00509C40(); virtual void s19_00509C40();
    virtual void s20_00509C40(); virtual void s21_00509C40(); virtual void s22_00509C40(); virtual void s23_00509C40();
    virtual int GetId();          // +0x60
    virtual void s25_00509C40(); virtual void s26_00509C40(); virtual void s27_00509C40(); virtual void s28_00509C40(); virtual void s29_00509C40();
    virtual void s30_00509C40(); virtual void s31_00509C40(); virtual void s32_00509C40(); virtual void s33_00509C40(); virtual void s34_00509C40();
    virtual void s35_00509C40();
    virtual float GetValue();     // +0x90
};
struct List9C40_00509C40 {
    virtual void s0_00509C40(); virtual void s1(); virtual void s2();
    virtual unsigned Count();     // +0xc
    virtual void s4_00509C40();
    virtual Item9C40_00509C40 *At(unsigned i);   // +0x14
};
struct Src9C40_00509C40 {
    virtual void s0_00509C40(); virtual void s1(); virtual void s2(); virtual void s3_00509C40(); virtual void s4_00509C40();
    virtual void s5_00509C40(); virtual void s6_00509C40(); virtual void s7_00509C40();
    virtual int Find(int key);    // +0x20
    virtual void s9_00509C40(); virtual void s10_00509C40(); virtual void s11_00509C40(); virtual void s12_00509C40(); virtual void s13_00509C40();
    virtual void s14_00509C40(); virtual void s15_00509C40(); virtual void s16_00509C40(); virtual void s17_00509C40();
    virtual IZ9C40_00509C40 *Get(int h);   // +0x48
};
#pragma code_seg(".text$00509C40")
bool FUN_00509c40_00509C40(int key, List9C40_00509C40 *list, int unused, Src9C40_00509C40 *src)
{
    IZ9C40_00509C40 *obj = src->Get(src->Find(key));
    Sub9C40_00509C40 *sub = 0;
    if (obj) {
        if (obj->QueryInterface(0xa9b40f05, (void **)&sub)) {
            int id = list->At(0)->GetId();
            float f = -1.0f;
            if (list->Count() > 1)
                f = list->At(1)->GetValue() * 1000.0f;
            sub->Set(id, 0, f, 0, 0, 0, 0);
        }
        if (sub)
            sub->Release();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
