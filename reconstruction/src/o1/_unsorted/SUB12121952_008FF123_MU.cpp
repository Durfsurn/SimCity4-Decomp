// flags: o1
class cRZString;
struct H7Node_008FF123 { H7Node_008FF123 *next; char key[1]; };
struct BVec_008FF123 { H7Node_008FF123 **b; H7Node_008FF123 **e; H7Node_008FF123 **c;
    unsigned size() const { return e - b; }
    H7Node_008FF123 *operator[](unsigned i) const { return b[i]; } };
class H7Ht_008FF123
{
public:
    void *f00;
    unsigned BktNum(const cRZString &k);
    BVec_008FF123 bk;
    unsigned bucket_count() const { return bk.size(); }
};
class H7It_008FF123
{
public:
    H7Node_008FF123 *node;
    H7Ht_008FF123 *ht;
    H7Node_008FF123 *FindNext();
};
#pragma code_seg(".text$008FF123")
H7Node_008FF123 *H7It_008FF123::FindNext()
{
    H7Ht_008FF123 *h = ht;
    unsigned b = h->BktNum(*(const cRZString *)node->key);
    unsigned sz = h->bucket_count();
    H7Node_008FF123 *i = 0;
    while (i == 0 && ++b < sz)
        i = h->bk[b];
    return i;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
