//@@block 0063C720
#include <string>
template <class T> struct W_prmw_0063C720 { T v; W_prmw_0063C720() {} W_prmw_0063C720(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0063C720 &operator=(T x) { v = x; return *this; } };
struct gm1290_Src_63C_0063C720 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual char *Data(); virtual void vfn_0x18(); virtual int Size(); };
struct gm1290_Base_63C_0063C720 {
    virtual void b0_0063C720();
    char *f4, *f8, *fc;
    int f10;
    std::string s;
    gm1290_Base_63C_0063C720() : f10(-1) {}
};
struct gm1290_D_63C_0063C720 : gm1290_Base_63C_0063C720 {
    int f20, f24, f28;
    W_prmw_0063C720<unsigned short> f2c;
    char pad_0xad2e[0x12];
    bool f40, f41, f42;
    gm1290_D_63C_0063C720(gm1290_Src_63C_0063C720 *p);
    void b0_0063C720();
};
#pragma code_seg(".text$0063C720")
gm1290_D_63C_0063C720::gm1290_D_63C_0063C720(gm1290_Src_63C_0063C720 *p)
{
    int n = p->Size();
    char *d = p->Data();
    f4 = f8 = d;
    fc = d + n;
    f2c = 0xffff;
    f40 = 0;
    f42 = 0;
    f41 = 1;
}
#pragma code_seg()
