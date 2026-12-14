#include <hash_map>
#include <list>
struct IdHash_0050F930_0050F930 { size_t operator()(unsigned long v) const { return v; } };
typedef std::hash_map<unsigned long, int, IdHash_0050F930_0050F930> GroupMap_0050F930_0050F930;
struct cISC4OccupantGroupSource_0050F930_0050F930 {
    virtual void s0_0050F930(); virtual void s1(); virtual void s2(); virtual void s3_0050F930(); virtual void s4_0050F930(); virtual void s5_0050F930();
    virtual void s6_0050F930(); virtual void s7_0050F930(); virtual void s8_0050F930(); virtual void s9_0050F930(); virtual void s10_0050F930(); virtual void s11_0050F930();
    virtual void s12_0050F930(); virtual void s13_0050F930(); virtual void s14_0050F930(); virtual void s15_0050F930(); virtual void s16_0050F930(); virtual void s17_0050F930();
    virtual std::list<unsigned long> *GetGroups();
};
class cSC4AutomataManager_0050F930_0050F930 {
public:
    char pad_0xad[0xa64];
    GroupMap_0050F930_0050F930 groups;
    int pad2[2];
    cISC4OccupantGroupSource_0050F930_0050F930 *svc;
    void HandleOccupantGroupChanged();
};
#pragma code_seg(".text$0050F930")
void cSC4AutomataManager_0050F930_0050F930::HandleOccupantGroupChanged()
{
    std::list<unsigned long> *l = svc->GetGroups();
    std::list<unsigned long>::iterator e = l->end();
    for (std::list<unsigned long>::iterator i = l->begin(); i != e; ++i)
    {
GroupMap_0050F930_0050F930::const_iterator it = groups.find(*i);
if (it == groups.end()) groups.insert(GroupMap_0050F930_0050F930::value_type(*i, 0));
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
