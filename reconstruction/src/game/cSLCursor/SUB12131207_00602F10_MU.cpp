#include <string>

struct __declspec(novtable) cIGZString_00602F10_00602F10 { virtual void f0_00602F10() = 0; };
struct cRZString_00602F10_00602F10 : cIGZString_00602F10_00602F10, std::string
{
    int refCount;
    cRZString_00602F10_00602F10() : refCount(0) {}
    virtual void f0_00602F10();
};

struct cSLCursorKey_00602F10_00602F10
{
    unsigned long type, group, instance;
    cSLCursorKey_00602F10_00602F10(unsigned long t, unsigned long g, unsigned long i) : type(t), group(g), instance(i) {}
};

struct cSLCursor_00602F10_00602F10
{
    virtual void v0_00602F10();
    int x4_00602F10;
    cSLCursorKey_00602F10_00602F10 key;
    cRZString_00602F10_00602F10 name;

    cSLCursor_00602F10_00602F10(unsigned long group, unsigned long instance);
    bool Load();
};

#pragma code_seg(".text$00602F10")
cSLCursor_00602F10_00602F10::cSLCursor_00602F10_00602F10(unsigned long group, unsigned long instance)
    : x4_00602F10(0), key(0xaa5c3144, group, instance)
{
    Load();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
