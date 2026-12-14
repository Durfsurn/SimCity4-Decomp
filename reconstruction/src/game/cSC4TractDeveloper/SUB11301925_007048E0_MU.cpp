//@@block 007048E0
#include <vector>
struct G135M_007048E0_007048E0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned vfn_0x10(); };
struct G135C_007048E0_007048E0 {
	char pad_0xad[0x78];
	int lim;
	char pad_0x7c[0x114 - 0x7c];
	std::vector<int> v;
	unsigned cur;
	int sub;
	bool F(G135M_007048E0_007048E0 *m);
};
#pragma code_seg(".text$007048E0")
bool G135C_007048E0_007048E0::F(G135M_007048E0_007048E0 *m)
{
    bool r;
    switch (m->vfn_0x10())
    {
    case 0x66956816:
        r = true;
        break;
    case 0x66956817:
        if (++sub >= lim) { sub = 0; if (++cur >= v.size()) cur = 0; }
        r = true;
        break;
    default:
        r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: wave3-d; model claude-opus-5-5
