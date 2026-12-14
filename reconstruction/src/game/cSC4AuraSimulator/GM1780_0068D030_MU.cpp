#include <list>
template <class T> struct W_prmw_0068D030 { T v; W_prmw_0068D030() {} W_prmw_0068D030(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0068D030 &operator=(T x) { v = x; return *this; } };
struct G221N_0068D030_0068D030 { int x, y, w; };
struct G221R_0068D030_0068D030 { float D_00913761(double lo, double hi); int U_009136b1(int n); };
struct G221C_0068D030_0068D030 { float F_005F4250(float x); };
struct G221X_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual int V28(); };
struct G221Y_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void V18(int x, int y); virtual G221Y_0068D030_0068D030* V1C(unsigned id); };
struct G221Y2_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void vfn_0x18(); virtual G221Y_0068D030_0068D030* V1C(unsigned id); };
struct G221Z_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual G221Y2_0068D030_0068D030* V120(); };
extern G221Z_0068D030_0068D030* DAT_00b43cec_0068D030;
struct G221_0068D030_0068D030 {
    char pad_0xad0[0x18]; G221R_0068D030_0068D030 rng; char pad_0x19[0x40 - 0x19]; G221X_0068D030_0068D030* sim; char pad_0x44[0xd0 - 0x44];
    std::list<G221N_0068D030_0068D030> lst; char pad_0xd4[0x144 - 0xd4]; G221C_0068D030_0068D030* curve;
    void CheckRiot();
};
#pragma code_seg(".text$0068D030")
void G221_0068D030_0068D030::CheckRiot()
{
    float roll = rng.D_00913761(0.0, 100.0);
    if (!lst.empty() && curve) {
        int k = rng.U_009136b1(lst.size());
        std::list<G221N_0068D030_0068D030>::iterator p = lst.begin();
        for (; k > 0; k--)
            ++p;
        if (curve->F_005F4250((float)p->w) > roll) {
            int m = sim->V28();
            int a = p->x * m + m / 2;
            int b = p->y * m + m / 2;
            G221Y_0068D030_0068D030 *t = DAT_00b43cec_0068D030->V120()->V1C(0xca380b06);
            if (t)
                t->V18(a, b);
        }
    }
}
#pragma code_seg()
