#include <string>
#include <vector>
struct A0_7210_00677210 { virtual void a0_00677210(); std::vector<unsigned int> offs; int x; std::string text; char pad_0xad[0x54 - 0x14 - sizeof(std::string)]; };
struct B1_7210_00677210 { virtual void Add(const char *s); };
struct C_7210_00677210 : A0_7210_00677210, B1_7210_00677210 { virtual void Add(const char *s); };
#pragma code_seg(".text$00677210")
void C_7210_00677210::Add(const char *s)
{
    offs.push_back(text.size());
    text += s;
    text += ":";
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
