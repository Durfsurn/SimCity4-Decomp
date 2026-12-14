//@@block 005A1920
struct A1Str_005A1920 {
    char *b; char *e; char *c;
    void copy(const A1Str_005A1920 &o);
    A1Str_005A1920 &assign(const A1Str_005A1920 &o);
};
void __cdecl A1_free_005A1920(void *p);
struct A1El_005A1920 {
    A1Str_005A1920 s; int v;
    A1El_005A1920(const A1El_005A1920 &o) { s.copy(o.s); v = o.v; }
    A1El_005A1920 &operator=(const A1El_005A1920 &o) { s.assign(o.s); v = o.v; return *this; }
    ~A1El_005A1920() { if (s.b) A1_free_005A1920(s.b); }
};
struct A1False_005A1920 {};
inline void *operator new(unsigned, void *p) { return p; }
struct A1Vec_005A1920 {
    A1El_005A1920 *first; A1El_005A1920 *last; A1El_005A1920 *eos;
    void ovf_005A1920(A1El_005A1920 *pos, const A1El_005A1920 &x, const A1False_005A1920 &tag, unsigned n, bool atEnd);
    A1El_005A1920 *insert(A1El_005A1920 *pos, const A1El_005A1920 &x);
};
template <class T> __forceinline T *CopyBack_005A1920(T *f, T *l, T *r)
{
    for (int c = l - f; c > 0; --c)
        *--r = *--l;
    return r;
}
#pragma code_seg(".text$005A1920")
A1El_005A1920 *A1Vec_005A1920::insert(A1El_005A1920 *pos, const A1El_005A1920 &x)
{
    int n = pos - first;
    if (last != eos) {
        if (pos == last) {
            new (last) A1El_005A1920(x);
            ++last;
        } else {
            A1El_005A1920 *pv = last - 1;
            new (last) A1El_005A1920(*pv);
            ++last;
            A1El_005A1920 xc = x;
            CopyBack_005A1920(pos, last - 2, last - 1);
            *pos = xc;
        }
    } else
        { A1False_005A1920 f; ovf_005A1920(pos, x, f, 1, false); }
    return first + n;
}
#pragma code_seg()
// submitted: noratheexplora
