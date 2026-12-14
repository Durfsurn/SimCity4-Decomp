#include <vector>
struct G1713_V3_00510360_00510360 { int a, b, c; G1713_V3_00510360_00510360() {} G1713_V3_00510360_00510360(const G1713_V3_00510360_00510360 &o) : a(o.a), b(o.b), c(o.c) {} G1713_V3_00510360_00510360 &operator=(const G1713_V3_00510360_00510360 &o) { a = o.a; b = o.b; c = o.c; return *this; } };
struct G1713_I_00510360_00510360 { virtual void v0_00510360(); virtual void v1_00510360(); virtual void v2_00510360(); virtual void v3(); virtual void v4(); virtual bool Q(); };
struct G1713_C_00510360_00510360 {
    char pad_0xad0[4];
    G1713_I_00510360_00510360 itf;
    char pad_0xad1[0xb8];
    std::vector<G1713_V3_00510360_00510360> v;
    char pad_0xad2[0x50];
    G1713_V3_00510360_00510360 m11c; int f128;
    int Other_0050E4D0_00510360(const G1713_V3_00510360_00510360 *x);
    bool F(const G1713_V3_00510360_00510360 *k);
};


#pragma code_seg(".text$00510360")
bool G1713_C_00510360_00510360::F(const G1713_V3_00510360_00510360 *k)
{
    if (k->c && !m11c.c)
    {
        m11c = *k;
        f128 = m11c.c;
    }
    v.push_back(*k);
    if (!(itf.Q()))
        return true;
    return (bool)Other_0050E4D0_00510360(k);
}
#pragma code_seg()

// submitted: noratheexplora
