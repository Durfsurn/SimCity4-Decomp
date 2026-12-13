// _STL::vector<E642>::_M_insert_overflow (element 0x178 bytes, out-of-line
// default/copy constructors, assignment and destructor), the real STLport code.
#include <vector>
struct E642
{
    char d[0x178];
    E642();
    E642(const E642 &o);
    E642 &operator=(const E642 &o);
    ~E642();
};
template void std::vector<E642>::_M_insert_overflow(E642 *, const E642 &, const std::__false_type &, size_t, bool);
// @place 00642030 ?_M_insert_overflow@?$vector@UE642@@V?$allocator@UE642@@@_STL@@@_STL@@IAEXPAUE642@@ABU3@ABU__false_type@2@I_N@Z
// submitted: ploppable-llama; model claude-opus-5-5
