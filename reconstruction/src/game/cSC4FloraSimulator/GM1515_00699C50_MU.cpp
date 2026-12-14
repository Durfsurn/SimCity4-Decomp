//@@block 00699C50
#include <hash_set>
struct Filt_699_00699C50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool Accept(unsigned long id); };
extern std::hash_set<unsigned long> g_ids_B48548_00699C50;
struct Flora_699_00699C50 {
    int GetIds(std::hash_set<unsigned long> *out, Filt_699_00699C50 *filter);
};
#pragma code_seg(".text$00699C50")
int Flora_699_00699C50::GetIds(std::hash_set<unsigned long> *out, Filt_699_00699C50 *filter)
{
    int n = 0;
    for (std::hash_set<unsigned long>::iterator it = g_ids_B48548_00699C50.begin(); it != g_ids_B48548_00699C50.end(); ++it) {
        unsigned long id = *it;
        if (!filter || filter->Accept(id)) {
            out->insert(id);
            n++;
        }
    }
    return n;
}
#pragma code_seg()


