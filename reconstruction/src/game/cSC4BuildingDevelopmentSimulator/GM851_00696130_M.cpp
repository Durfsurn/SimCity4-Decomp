//@@block 00696130
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(T, N, R, ARGS) struct T : Fill<N> { virtual R s ARGS = 0; };
VS(V18, 18, void, (float))
VS(V27, 27, void, ())
VS(V8, 8, float, ())
struct Reg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void *Get(unsigned, unsigned); };
extern Reg *DAT_00b43d74;
struct N { int c; N *parent, *left, *right; void *pad; void *obj; };
#define NEXT(n) { N *r_ = (n)->right; if (r_ == 0) { r_ = (n)->parent; if ((n) == r_->right) { do { (n) = r_; r_ = (n)->parent; } while ((n) == r_->right); } if ((n)->right != r_) (n) = r_; } else { N *l_ = r_->left; for (; l_ != 0; l_ = l_->left) r_ = l_; (n) = r_; } }
struct H { char pad_0x0[0x5c]; N * f_0x5c; char pad_0x60[0x10]; void * f_0x70; int f_0x74; char pad_0x78[0x48]; unsigned f_0xc0; unsigned f_0xc4; float f_0xc8;  void Sim(); };
__forceinline N* Next_696(N* x)
{
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        N* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
#pragma code_seg(".text$00696130")
void H::Sim()
{
    if (f_0x74 == 0)
    {
        Reg *svc = DAT_00b43d74;
        float a = ((V8 *)svc->Get(0x1001, 0))->s();
        float b = ((V8 *)svc->Get(0x3001, 0))->s();
        float c = ((V8 *)svc->Get(0x4001, 0))->s();
        unsigned v = (unsigned)((c + b + a) * f_0xc8);
        if (v < f_0xc0)
        {
            v = f_0xc0;
        }
        if (v > f_0xc4)
        {
            v = f_0xc4;
        }
        ((V18 *)f_0x70)->s((float)(int)v);
        for (N *n = f_0x5c->left; n != f_0x5c; n = Next_696(n))
        {
            ((V27 *)n->obj)->s();
        }
        f_0x74 = 1;
    }
}
#pragma code_seg()




