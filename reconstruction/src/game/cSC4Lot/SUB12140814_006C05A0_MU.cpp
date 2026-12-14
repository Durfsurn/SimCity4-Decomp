#include <map>
#include <vector>
typedef std::map<unsigned,int> M_006C05A0_006C05A0;
struct G139Vc_006C05A0_006C05A0;
struct G139G_006C05A0_006C05A0;
extern G139G_006C05A0_006C05A0 *DAT_00b43d68_006C05A0;
struct G139G_006C05A0_006C05A0 { virtual void p0_006C05A0(); virtual void p1(); virtual void p2_006C05A0(); virtual void p3_006C05A0(); virtual void p4_006C05A0(); virtual void p5_006C05A0(); virtual void p6_006C05A0(); virtual void p7_006C05A0(); virtual void p8_006C05A0(); virtual void p9_006C05A0(); virtual void p10_006C05A0(); virtual void p11_006C05A0(); virtual void p12_006C05A0(); virtual void p13_006C05A0(); virtual void p14_006C05A0(); virtual void p15_006C05A0(); virtual void p16_006C05A0(); virtual void p17_006C05A0(); virtual void p18_006C05A0(); virtual void p19_006C05A0(); virtual void p20_006C05A0(); virtual void p21_006C05A0(); virtual void p22_006C05A0(); virtual void p23_006C05A0(); virtual void p24_006C05A0(); virtual void p25_006C05A0(); virtual void p26_006C05A0(); virtual void p27_006C05A0(); virtual void p28_006C05A0(); virtual void p29_006C05A0(); virtual void p30_006C05A0(); virtual void p31_006C05A0(); virtual void p32_006C05A0(); virtual void p33_006C05A0(); virtual void p34_006C05A0(); virtual void p35_006C05A0(); virtual void p36_006C05A0(); virtual void p37_006C05A0(); virtual void p38_006C05A0(); virtual G139Vc_006C05A0_006C05A0 *Vec(int a); };
struct G139Vc_006C05A0_006C05A0 { char pad_0xad[0xc]; std::vector<M_006C05A0_006C05A0> v; };
struct G139C_006C05A0_006C05A0 { virtual void p0_006C05A0(); virtual void p1(); virtual void p2_006C05A0(); virtual void p3_006C05A0(); virtual void p4_006C05A0(); virtual void p5_006C05A0(); virtual void p6_006C05A0(); virtual void p7_006C05A0(); virtual void p8_006C05A0(); virtual void p9_006C05A0(); virtual void p10_006C05A0(); virtual void p11_006C05A0(); virtual void p12_006C05A0(); virtual void p13_006C05A0(); virtual void p14_006C05A0(); virtual void p15_006C05A0(); virtual void p16_006C05A0(); virtual void p17_006C05A0(); virtual void p18_006C05A0(); virtual void p19_006C05A0(); virtual void p20_006C05A0(); virtual void p21_006C05A0(); virtual void p22_006C05A0(); virtual void p23_006C05A0(); virtual void p24_006C05A0(); virtual void p25_006C05A0(); virtual void p26_006C05A0(); virtual void p27_006C05A0(); virtual void p28_006C05A0(); virtual void p29_006C05A0(); virtual void p30_006C05A0(); virtual void p31_006C05A0(); virtual void p32_006C05A0(); virtual void p33_006C05A0(); virtual void p34_006C05A0(); virtual void p35_006C05A0(); virtual void p36_006C05A0(); virtual void p37_006C05A0(); virtual void p38_006C05A0(); virtual void p39_006C05A0(); virtual void p40_006C05A0(); virtual void p41_006C05A0(); virtual void p42_006C05A0(); virtual void p43_006C05A0(); virtual void p44_006C05A0(); virtual void p45_006C05A0(); virtual int Get(int a); char pad_0xad[0x7b]; unsigned char f7f; unsigned short F(int id, bool flag); };
#pragma code_seg(".text$006C05A0")
unsigned short G139C_006C05A0_006C05A0::F(int id, bool flag)
{
    if (!(flag || f7f >= 2 && f7f < 4)) return 0;
    int x = Get(1);
    if (x) {
        G139Vc_006C05A0_006C05A0 *v = DAT_00b43d68_006C05A0->Vec(x);
        std::vector<M_006C05A0_006C05A0> *vp = &v->v;
        unsigned i = 0;
        unsigned n = vp->size();
        for (; i < n; i++) {
            M_006C05A0_006C05A0 &m = (*vp)[i];
            M_006C05A0_006C05A0::iterator it = m.find(id);
            if (it != m.end()) return (unsigned short)(*it).second;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
