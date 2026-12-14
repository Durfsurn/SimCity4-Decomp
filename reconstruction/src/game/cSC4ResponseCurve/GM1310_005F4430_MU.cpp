//@@block 005F4430
struct G36E12_005F4430 { void D(int a); };
#include <vector>
struct G36D_005F4430 { float x, y; };
struct G36C_005F4430 { std::vector<G36D_005F4430> v; int d; G36C_005F4430(const G36C_005F4430 &o); };
struct G36R_005F4430 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
 virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void Del_005F4430(int f); int pad[3]; int rc; int Rel_005F4430(); void Pre_005F4430(); };
#pragma code_seg(".text$005F4430")
G36C_005F4430::G36C_005F4430(const G36C_005F4430 &o)
{
    v = o.v;
    d = o.d;
}
#pragma code_seg()



