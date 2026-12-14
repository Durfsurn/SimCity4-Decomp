#include <vector>
struct Q271_005BFE60_007A12D0 { int x;  };
struct T365o_007A12D0 {
    char pad_0xad[0x18];
    std::vector<Q271_005BFE60_007A12D0> v;
    void Push(Q271_005BFE60_007A12D0 x);
};
#pragma code_seg(".text$007A12D0")
void T365o_007A12D0::Push(Q271_005BFE60_007A12D0 x)
{
    v.push_back(x);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
