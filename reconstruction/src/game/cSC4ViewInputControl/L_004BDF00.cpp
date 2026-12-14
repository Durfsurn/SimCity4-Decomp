#include "gzcom.h"

struct cBase5FB_004BDF00
{
    uint8_t pad0[8];
    uint32_t field;
    uint32_t v01();
};

#pragma code_seg(".text$004BDF00")
uint32_t cBase5FB_004BDF00::v01()
{
    return ++field;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4ViewInputControl/L_004BDF00.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/game/cSC4ViewInputControl/L_004BDF00.cpp)
