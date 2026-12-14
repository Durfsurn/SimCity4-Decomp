#include "gzcom.h"

struct cThing_00447E30
{
    uint8_t pad0[0x28];
    uint32_t count;
    uint32_t Inc();
};

#pragma code_seg(".text$00447E30")
uint32_t cThing_00447E30::Inc()
{
    return ++count;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cThing/L_00447E30.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/game/cThing/L_00447E30.cpp)
