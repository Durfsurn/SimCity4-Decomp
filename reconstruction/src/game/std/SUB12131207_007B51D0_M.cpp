// _STL::vector<E51>::_M_fill_insert: the element is a ref-counted interface
// pointer plus a flag (inline copy constructor and destructor), the real STLport code.
#include <vector>
struct I51 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct E51
{
    I51 *p;
    char b;
    E51();
    E51(const E51 &o) : p(o.p) { if (p) p->AddRef(); b = o.b; }
    E51 &operator=(const E51 &o);
    ~E51() { if (p) p->Release(); }
};
template void std::vector<E51>::_M_fill_insert(E51 *, size_t, const E51 &);
// @place 007B51D0 ?_M_fill_insert@?$vector@UE51@@V?$allocator@UE51@@@_STL@@@_STL@@QAEXPAUE51@@IABU3@@Z
// submitted: ploppable-llama; model claude-opus-5-5
