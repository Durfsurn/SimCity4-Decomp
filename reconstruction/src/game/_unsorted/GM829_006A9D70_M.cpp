//@@block 006A9D70
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(T, N, R, ARGS) struct T : Fill<N> { virtual R s ARGS = 0; };
VS(S7, 7, void, (int))
VS(S9, 9, void, (unsigned))
VS(S10, 10, void, (unsigned, unsigned))
VS(S12, 12, void, (unsigned))
VS(S15, 15, void, (void *))
VS(S18, 18, char, ())
void FUN_005d9fd0(void *, unsigned char);
void FUN_005d99a0(void *, unsigned);
struct N { int c; N *parent, *left, *right; unsigned k10; unsigned k14; };
__forceinline N* rbinc(N* x) { if (x->right != 0) { x = x->right; while (x->left != 0) x = x->left; } else { N* y = x->parent; while (x == y->right) { x = y; y = y->parent; } if (x->right != y) x = y; } return x; }
#define NEXT(n) { (n) = rbinc(n); }
struct H { char pad_0x0[0x4]; unsigned char f_0x4; char pad_0x5[0x7]; unsigned f_0xc; char pad_0x10[0x14]; unsigned f_0x24; unsigned f_0x28; unsigned f_0x2c; unsigned f_0x30; unsigned f_0x34; char pad_0x38[0x4]; unsigned f_0x3c; unsigned f_0x40; unsigned char f_0x44; char pad_0x45[0x3]; N * f_0x48; unsigned f_0x4c; char pad_0x50[0x4]; N * f_0x54; unsigned f_0x58;  bool Write(void *s); };
#pragma code_seg(".text$006A9D70")
bool H::Write(void *s)
{
    ((S7 *)s)->s(10);
    FUN_005d9fd0(s, f_0x4);
    ((S9 *)s)->s(f_0xc);
    ((S15 *)s)->s((char *)this + 0x10);
    ((S9 *)s)->s(f_0x2c);
    ((S12 *)s)->s(f_0x30);
    ((S12 *)s)->s(f_0x34);
    ((S10 *)s)->s(f_0x3c, f_0x40);
    FUN_005d9fd0(s, f_0x44);
    ((S9 *)s)->s(f_0x4c);
    N *h = f_0x48;
    N *n;
    n = h->left;
    while (n != h)
    {
        void * c_58 = s;
        FUN_005d99a0(c_58, n->k14);
        NEXT(n)
    }
    ((S9 *)s)->s(f_0x58);
    h = f_0x54;
    n = h->left;
    if (n != h)
    {
        do
        {
            FUN_005d99a0(s, n->k10);
            ((S9 *)s)->s(n->k14);
            NEXT(n)
        }
        while (n != h);
    }
    ((S9 *)s)->s(f_0x24);
    ((S9 *)s)->s(f_0x28);
    return ((S18 *)s)->s() == 0;
}
#pragma code_seg()




