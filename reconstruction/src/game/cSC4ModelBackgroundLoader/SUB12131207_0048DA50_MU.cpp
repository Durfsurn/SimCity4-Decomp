#include <vector>
struct Q271_005BFE60_0048DA50 { int x; };
struct G191_0048DA50_0048DA50 {
	char pad_0xad[0x7c];
	std::vector<Q271_005BFE60_0048DA50> v;
	bool dirty;
	void PostCommand(unsigned x);
};
#pragma code_seg(".text$0048DA50")
void G191_0048DA50_0048DA50::PostCommand(unsigned x)
{
    Q271_005BFE60_0048DA50 q;
    q.x = x;
    v.push_back(q);
    dirty = true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
