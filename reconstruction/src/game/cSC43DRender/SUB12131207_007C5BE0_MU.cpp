// _STL::vector<E>::vector(size_type n) for a 16-byte element whose default value
// is four copies of the float at 0x00B4E1F8, in the shipped STLport shape:
// _Vector_base zeroes the pointers and allocates through the end-of-storage
// allocator proxy, then uninitialized_fill_n copies the default value.
extern float g_DefaultFill_7C5BE0_007C5BE0;
void *RZSTLAlloc_007C5BE0(unsigned n);
struct Elem7C5BE0_007C5BE0 { float a, b, c, d; };
struct AllocProxy7C5BE0_007C5BE0
{
    Elem7C5BE0_007C5BE0 *d;
    AllocProxy7C5BE0_007C5BE0(int) : d(0) {}
    Elem7C5BE0_007C5BE0 *allocate(unsigned n) { return n ? (Elem7C5BE0_007C5BE0 *)RZSTLAlloc_007C5BE0(n * sizeof(Elem7C5BE0_007C5BE0)) : 0; }
};
struct Vec7C5BE0_007C5BE0
{
    Elem7C5BE0_007C5BE0 *s, *f;
    AllocProxy7C5BE0_007C5BE0 e;
    Vec7C5BE0_007C5BE0(unsigned n);
};
#pragma code_seg(".text$007C5BE0")
Vec7C5BE0_007C5BE0::Vec7C5BE0_007C5BE0(unsigned n) : s(0), f(0), e(0)
{
    s = e.allocate(n);
    f = s;
    e.d = s + n;
    Elem7C5BE0_007C5BE0 v;
    v.a = g_DefaultFill_7C5BE0_007C5BE0;
    v.b = g_DefaultFill_7C5BE0_007C5BE0;
    v.c = g_DefaultFill_7C5BE0_007C5BE0;
    v.d = g_DefaultFill_7C5BE0_007C5BE0;
    Elem7C5BE0_007C5BE0 *p = s;
    for (; n > 0; --n, ++p)
        if (p)
        {
            p->a = v.a;
            p->b = v.b;
            p->c = v.c;
            p->d = v.d;
        }
    f = p;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
