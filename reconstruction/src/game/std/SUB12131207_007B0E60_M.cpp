// _STL::vector<E7B0>::_M_insert_overflow (element 0x80 bytes, out-of-line
// default/copy constructors, assignment and destructor), the real STLport code.
#include <vector>
struct E7B0
{
    char d[0x80];
    E7B0();
    E7B0(const E7B0 &o);
    E7B0 &operator=(const E7B0 &o);
    ~E7B0();
};
template void std::vector<E7B0>::_M_insert_overflow(E7B0 *, const E7B0 &, const std::__false_type &, size_t, bool);
// @place 007B0E60 ?_M_insert_overflow@?$vector@UE7B0@@V?$allocator@UE7B0@@@_STL@@@_STL@@IAEXPAUE7B0@@ABU3@ABU__false_type@2@I_N@Z
// submitted: ploppable-llama; model claude-opus-5-5
