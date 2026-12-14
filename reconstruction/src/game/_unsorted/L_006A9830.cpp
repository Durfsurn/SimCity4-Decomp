#include "gzcom.h"

struct cThing_006A9830_006A9830
{
    uint8_t pad0[0x50];
    uint32_t count;

    uint32_t Inc();
};

#pragma code_seg(".text$006A9830")
uint32_t cThing_006A9830_006A9830::Inc()
{
    return ++count;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/_unsorted/L_006A9830.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/game/_unsorted/L_006A9830.cpp)
