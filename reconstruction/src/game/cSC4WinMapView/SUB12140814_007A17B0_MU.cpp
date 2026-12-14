//@@block 007A17B0
struct A1Atm_007A17B0 { virtual void s0_007A17B0(); virtual void s1(); virtual void s2(); virtual void s3_007A17B0(); virtual void s4_007A17B0(); virtual void s5_007A17B0(); virtual void s6_007A17B0(); virtual void s7_007A17B0(); virtual void f(void *, int); };
struct A1Lis_007A17B0 { virtual void s0_007A17B0(); virtual void s1(); virtual void s2(); virtual void s3_007A17B0(); virtual void s4_007A17B0(); virtual void f(void *, unsigned long); };
A1Atm_007A17B0 *FUN_00602600_007A17B0();
void FUN_0047eb60_007A17B0(unsigned long *, unsigned long *);
extern const unsigned long DAT_00ab7df0_007A17B0;
extern const unsigned long DAT_00ab7df4_007A17B0;
extern const unsigned long DAT_00ab7df8_007A17B0;
extern const unsigned long DAT_00ab7dfc_007A17B0;
static const unsigned long DAT_00ab7dec = 0x86ad10ee;
struct A1Vec_007A17B0 {
    unsigned long *b, *e, *c;
    void FUN_007ebd30(const unsigned long &);
    void FUN_0051ca60_007A17B0(unsigned long *, const unsigned long &, const char &, unsigned, bool);
    __forceinline void push_back(const unsigned long &x)
    {
        if (e != c)
        {
            if (e)
            {
                *e = x;
            }
            ++e;
        }
        else
        {
            char t;
            FUN_0051ca60_007A17B0(e, x, t, 1, true);
        }
    }
};
struct A1View_007A17B0 {
    int p0;
    char sub[0x134];
    A1Lis_007A17B0 *lis;
    char pad_0x13c[8];
    int mode;
    char pad_0x148[0x9bc - 0x148];
    A1Vec_007A17B0 v;
    void FUN_007a17b0();
};
#pragma code_seg(".text$007A17B0")
void A1View_007A17B0::FUN_007a17b0()
{
    char *s = sub;
    if (mode == 0x4c)
    {
        FUN_00602600_007A17B0()->f(s, 0xc0);
    }
    else
    {
        FUN_00602600_007A17B0()->f(s, 0);
    }
    unsigned long id;
    switch (mode)
    {
    case 7:
        id = 0x6a07c2ee;
        v.FUN_007ebd30(id);
        break;
    case 2:
        id = 0x87cc75b3;
        v.FUN_007ebd30(id);
        break;
    case 8:
        v.FUN_007ebd30(DAT_00ab7df0_007A17B0);
        break;
    case 0x18:
        v.FUN_007ebd30(DAT_00ab7df4_007A17B0);
        break;
    case 0x19:
        v.FUN_007ebd30(DAT_00ab7df8_007A17B0);
        break;
    case 0x1a:
        v.FUN_007ebd30(DAT_00ab7dfc_007A17B0);
        break;
    case 9:
    case 0x4c:
        id = 0x69247dc7;
        v.FUN_007ebd30(id);
        break;
    case 10:
        id = 0x6946dc34;
        v.FUN_007ebd30(id);
        break;
    case 0x1d:
        id = 0x9b6d58e;
        v.FUN_007ebd30(id);
        break;
    case 1:
        id = 0x2a09b21a;
        v.FUN_007ebd30(id);
        break;
    case 4:
        id = 0x88ea4dff;
        v.FUN_007ebd30(id);
        break;
    default:
        v.push_back(DAT_00ab7dec);
        break;
    }
    FUN_0047eb60_007A17B0(v.b, v.e);
    for (unsigned long *it = v.b, *end = v.e; it != end; ++it)
    {
        lis->f(s, *it);
    }
}
#pragma code_seg()
// submitted: noratheexplora
