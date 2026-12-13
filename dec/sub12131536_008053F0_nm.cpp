#include <string>
#include <algorithm>
#include <functional>
#include "cRZString.h"
struct Rec_008054A0 {
    short a, key;
    cRZString s1, s2;
    Rec_008054A0 &operator=(const Rec_008054A0 &o) { key = o.key; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
    bool operator<(const Rec_008054A0 &o) const { return key < o.key; }
};
template void std::__unguarded_linear_insert(Rec_008054A0 *, Rec_008054A0, std::less<Rec_008054A0>);
// @place 008053F0 ??$__unguarded_linear_insert@PAURec_008054A0@@U1@U?$less@URec_008054A0@@@_STL@@@_STL@@YAXPAURec_008054A0@@U1@U?$less@URec_008054A0@@@0@@Z
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008053F0
