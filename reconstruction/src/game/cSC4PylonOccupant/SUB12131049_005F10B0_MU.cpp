//@@block 005F10B0
struct G165_A_005F10B0_005F10B0 {
    virtual void v0_005F10B0(); virtual void v1_005F10B0(); virtual void v2_005F10B0(); virtual void v3(); virtual void v4(); virtual void v5_005F10B0(); virtual void v6_005F10B0(); virtual void v7_005F10B0(); virtual void v8_005F10B0(); virtual void v9_005F10B0();
    virtual void v10_005F10B0(); virtual void v11_005F10B0(); virtual void v12_005F10B0(); virtual void v13_005F10B0(); virtual void v14_005F10B0(); virtual void v15_005F10B0(); virtual void v16_005F10B0(); virtual void v17_005F10B0(); virtual void v18_005F10B0(); virtual void v19_005F10B0();
    virtual void v20_005F10B0(); virtual void v21_005F10B0(); virtual void v22_005F10B0(); virtual void v23_005F10B0(); virtual void v24_005F10B0(); virtual void v25_005F10B0(); virtual void v26_005F10B0(); virtual void v27_005F10B0(); virtual void v28_005F10B0(); virtual void v29_005F10B0();
    virtual void v30_005F10B0(); virtual void v31_005F10B0(); virtual void v32_005F10B0(); virtual void v33_005F10B0();
    virtual void Call88();
};
struct G165_B_005F10B0_005F10B0 {
    virtual void v0_005F10B0(); virtual void v1_005F10B0(); virtual void v2_005F10B0(); virtual void v3(); virtual void v4(); virtual void v5_005F10B0(); virtual void v6_005F10B0(); virtual void v7_005F10B0(); virtual void v8_005F10B0(); virtual void v9_005F10B0();
    virtual void v10_005F10B0(); virtual void v11_005F10B0(); virtual void v12_005F10B0(); virtual void v13_005F10B0(); virtual void v14_005F10B0(); virtual void v15_005F10B0(); virtual void v16_005F10B0(); virtual void v17_005F10B0(); virtual void v18_005F10B0(); virtual void v19_005F10B0();
    virtual void v20_005F10B0(); virtual void v21_005F10B0(); virtual void v22_005F10B0(); virtual void v23_005F10B0(); virtual void v24_005F10B0(); virtual void v25_005F10B0(); virtual void v26_005F10B0(); virtual void v27_005F10B0(); 
    virtual bool Rem(void *p);
    virtual void Rem2(void *p);
};
struct G165_C_005F10B0_005F10B0 {
    virtual void v0_005F10B0(); virtual void v1_005F10B0(); virtual void v2_005F10B0(); virtual void v3(); virtual void v4(); virtual void v5_005F10B0(); virtual void v6_005F10B0(); virtual void v7_005F10B0(); virtual void v8_005F10B0(); virtual void v9_005F10B0();
    virtual void v10_005F10B0(); virtual void v11_005F10B0(); virtual void v12_005F10B0(); virtual void v13_005F10B0(); virtual void v14_005F10B0(); virtual void v15_005F10B0(); virtual void v16_005F10B0(); virtual void v17_005F10B0(); virtual void v18_005F10B0(); virtual void v19_005F10B0();
    virtual void v20_005F10B0(); virtual void v21_005F10B0(); virtual void v22_005F10B0(); virtual void v23_005F10B0(); virtual void v24_005F10B0(); virtual void v25_005F10B0(); virtual void v26_005F10B0(); virtual void v27_005F10B0(); virtual void v28_005F10B0(); virtual void v29_005F10B0();
    virtual void v30_005F10B0(); virtual void v31_005F10B0();
    virtual bool Has(int f);
};
extern G165_A_005F10B0_005F10B0 *DAT_00b43cec_005F10B0;
extern G165_B_005F10B0_005F10B0 *DAT_00b43dd0_005F10B0;
struct VB165_005F10B0 { int x; };
struct BB165_005F10B0 : virtual VB165_005F10B0 { };
struct P0165_005F10B0 {
    char pad_0xad0[8];
    G165_C_005F10B0_005F10B0 c;
    char pad_0xad1[0x37 - 8 - 4];
    unsigned char fl;
    char pad_0x38[0x40 - 0x38];
};
struct G165_T_005F10B0_005F10B0 : P0165_005F10B0, BB165_005F10B0 {
    void Sub_005F10B0(int a);
    bool Fn(unsigned char want);
};
#pragma code_seg(".text$005F10B0")
bool G165_T_005F10B0_005F10B0::Fn(unsigned char want)
{
    bool r = false;
    DAT_00b43cec_005F10B0->Call88();
    unsigned char cur = (fl >> 1) & 1;
    G165_B_005F10B0_005F10B0 *g = DAT_00b43dd0_005F10B0;
    if (cur != want) { if (g)
    {
        if (cur)
        {
            g->Rem2((VB165_005F10B0 *)this);
            fl &= 0xfd;
            r = true;
        }
        else
        {
            if (!(fl & 1))
            {
                Sub_005F10B0(1);
            }
            if ((fl & 1) && c.Has(4) && g->Rem((VB165_005F10B0 *)this))
            {
                fl |= 2;
                r = true;
            }
        }
    } } else {
        r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
