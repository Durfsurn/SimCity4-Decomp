#include <vector>
#include <map>
struct Ent_50C_0050C0D0 { unsigned m0, m4, m8, mc; char pad_0xad[0x5c]; };
struct Rand_50C_0050C0D0 { unsigned RandomUint32Uniform(unsigned); };
struct AM_50C_0050C0D0 {
    char pad_0xad0[0x50]; Rand_50C_0050C0D0 rnd;
    char pad_0x51[0xa18 - 0x51]; Ent_50C_0050C0D0* ents;
    char pad_0xa1c[0xa24 - 0xa1c]; std::map<unsigned long, std::vector<unsigned long> > map;
    char pad_0xad3[0xa44 - 0xa24 - sizeof(std::map<unsigned long, std::vector<unsigned long> >)]; unsigned long defKey;
    Ent_50C_0050C0D0* ChooseRandomExemplarByFilter(unsigned long key, unsigned fc, unsigned f0, unsigned f4, unsigned f8);
};
#pragma code_seg(".text$0050C0D0")
Ent_50C_0050C0D0* AM_50C_0050C0D0::ChooseRandomExemplarByFilter(unsigned long key, unsigned fc, unsigned f0, unsigned f4, unsigned f8)
{
    Ent_50C_0050C0D0* r = 0;
    std::vector<unsigned long> v;
    unsigned long k = key ? key : defKey;
    std::map<unsigned long, std::vector<unsigned long> >::iterator it = map.find(k);
    if (it != map.end())
    {
    for (std::vector<unsigned long>::iterator p = (*it).second.begin(); p != (*it).second.end(); ++p)
    {
        Ent_50C_0050C0D0* en = &ents[*p];
        if ((en->mc & fc) && (en->m8 & f8) && (en->m0 & f0) && (en->m4 & f4))
            v.push_back(*p);
    }
    if (!v.empty())
        r = &ents[v[rnd.RandomUint32Uniform(v.size())]];
    return r;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
