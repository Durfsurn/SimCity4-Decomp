// _STL::vector<E>::vector(size_type n) for a 12-byte element whose default value
// is three copies of the float at 0x00B216F8, in the shipped STLport shape:
// _Vector_base zeroes the pointers and allocates through the end-of-storage
// allocator proxy, then uninitialized_fill_n copies the default value.
extern float g_DefaultFill_490B80_00490B80;
void *RZSTLAlloc_00490B80(unsigned n);
struct Elem490B80_00490B80 { float a, b, c; };
struct AllocProxy490B80_00490B80
{
    Elem490B80_00490B80 *d;
    AllocProxy490B80_00490B80(int) : d(0) {}
    Elem490B80_00490B80 *allocate(unsigned n) { return n ? (Elem490B80_00490B80 *)RZSTLAlloc_00490B80(n * sizeof(Elem490B80_00490B80)) : 0; }
};
struct Vec490B80_00490B80
{
    Elem490B80_00490B80 *s, *f;
    AllocProxy490B80_00490B80 e;
    Vec490B80_00490B80(unsigned n);
};
#pragma code_seg(".text$00490B80")
Vec490B80_00490B80::Vec490B80_00490B80(unsigned n) : s(0), f(0), e(0)
{
    s = e.allocate(n);
    f = s;
    e.d = s + n;
    Elem490B80_00490B80 v;
    v.a = g_DefaultFill_490B80_00490B80;
    v.b = g_DefaultFill_490B80_00490B80;
    v.c = g_DefaultFill_490B80_00490B80;
    Elem490B80_00490B80 *p = s;
    for (; n > 0; --n, ++p)
        if (p)
        {
            p->a = v.a;
            p->b = v.b;
            p->c = v.c;
        }
    f = p;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
