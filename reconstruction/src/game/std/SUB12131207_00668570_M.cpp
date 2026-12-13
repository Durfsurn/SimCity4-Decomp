#include <map>
struct K_8570 { unsigned int type, group, instance; };
inline bool operator<(const K_8570 &a, const K_8570 &b)
{
    if (a.type != b.type) return a.type < b.type;
    if (a.group != b.group) return a.group < b.group;
    return a.instance < b.instance;
}
// @place 00668570 ?erase@?$_Rb_tree@UK_8570@@U?$pair@$$CBUK_8570@@H@_STL@@U?$_Select1st@U?$pair@$$CBUK_8570@@H@_STL@@@3@U?$less@UK_8570@@@3@V?$allocator@U?$pair@$$CBUK_8570@@H@_STL@@@3@@_STL@@QAEIABUK_8570@@@Z
template std::map<K_8570, int>::size_type std::map<K_8570, int>::erase(const K_8570 &);
// submitted: ploppable-llama; model claude-opus-5-5
