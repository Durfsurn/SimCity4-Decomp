inline void *operator new(unsigned, void *p) { return p; }
struct S_7C57E0_007C57E0 { int a,b,c; S_7C57E0_007C57E0() {} S_7C57E0_007C57E0(const S_7C57E0_007C57E0 &o) : a(o.a),b(o.b),c(o.c) {} };
struct E_7C57E0_007C57E0 {
    int id; char f0, f1; int q[4]; int x,y,z; S_7C57E0_007C57E0 s;
};
template <class T> inline void Construct_7C57E0_007C57E0(T *p, const T &v) { new (p) T(v); }
#pragma code_seg(".text$007C57E0")
E_7C57E0_007C57E0 *UFill_007C57E0_007C57E0(E_7C57E0_007C57E0 *first, unsigned n, const E_7C57E0_007C57E0 &x)
{
    E_7C57E0_007C57E0 *cur = first;
    for (; n > 0; --n, ++cur)
        Construct_7C57E0_007C57E0(cur, x);
    return cur;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
