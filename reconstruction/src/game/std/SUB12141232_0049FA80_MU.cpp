#include <deque>
struct P49_0049FA80 { int a, b; };
struct C49_0049FA80
{
    int v0_0049FA80,v1_0049FA80,v2_0049FA80,v3,v4,v5_0049FA80,v6_0049FA80,v7_0049FA80;
    std::deque<P49_0049FA80> q;
    std::deque<P49_0049FA80>::iterator it;
    C49_0049FA80();
};
#pragma code_seg(".text$0049FA80")
C49_0049FA80::C49_0049FA80() : v0_0049FA80(0),v1_0049FA80(0),v2_0049FA80(0),v3(0),v4(0),v5_0049FA80(0),v6_0049FA80(0),v7_0049FA80(0), q(0x12), it(q.end())
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
