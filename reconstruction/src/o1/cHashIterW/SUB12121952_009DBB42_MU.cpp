// flags: o1
typedef unsigned int uint32_t;
class cIGZWin;
struct cHashNodeW_009DBB42 { cHashNodeW_009DBB42 *next; cIGZWin *win; };
struct BVecW_009DBB42 { cHashNodeW_009DBB42 **b; cHashNodeW_009DBB42 **e; cHashNodeW_009DBB42 **c;
    uint32_t size() const { return e - b; }
    cHashNodeW_009DBB42 *operator[](uint32_t i) const { return b[i]; } };
struct cHashTblW_009DBB42 {
    uint32_t x0; BVecW_009DBB42 bk;
    uint32_t bucket_count() const { return bk.size(); }
    uint32_t bkt_num_key_009DBB42(cIGZWin *k) const { return ((uint32_t)k >> 2) % bk.size(); }
    uint32_t bkt_num(const cHashNodeW_009DBB42 *n) const { return bkt_num_key_009DBB42(n->win); }
};
struct cHashIterW_009DBB42
{
    cHashNodeW_009DBB42 *cur;
    cHashTblW_009DBB42 *table;
    cHashNodeW_009DBB42 *Advance147();
};
#pragma code_seg(".text$009DBB42")
cHashNodeW_009DBB42 *cHashIterW_009DBB42::Advance147()
{
    uint32_t b = table->bkt_num(cur);
    uint32_t sz;
    sz = table->bucket_count();
    cHashNodeW_009DBB42 *i = 0;
    while (i == 0 && ++b < sz)
        i = table->bk[b];
    return i;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
