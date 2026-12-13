// _STL::vector<unsigned char>::vector(size_type n) as the shipped (later 4.6.x)
// STLport builds it: _Vector_base zeroes the three pointers, allocates through the
// end-of-storage allocator proxy, then fills n zero bytes (memset) and sets finish.
#include <string.h>
#pragma intrinsic(memset)
void *RZSTLAlloc_00608EC0(unsigned n);
struct AllocProxy608_00608EC0
{
    unsigned char *d;
    AllocProxy608_00608EC0(int) : d(0) {}
    unsigned char *allocate(unsigned n) { return n ? (unsigned char *)RZSTLAlloc_00608EC0(n) : 0; }
};
struct VecU8_608_00608EC0
{
    unsigned char *s, *f;
    AllocProxy608_00608EC0 e;
    VecU8_608_00608EC0(unsigned n);
};
#pragma code_seg(".text$00608EC0")
VecU8_608_00608EC0::VecU8_608_00608EC0(unsigned n) : s(0), f(0), e(0)
{
    s = e.allocate(n);
    f = s;
    e.d = s + n;
    unsigned char *p = s;
    if (n > 0)
    {
        memset(p, 0, n);
        p += n;
    }
    f = p;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
