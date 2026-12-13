#include <vector>

struct PathMapEntry_00610B40
{
    unsigned long key;
    unsigned long mask;
    unsigned long base;
    unsigned long mask2;
};

struct cSC4NetworkManager_00610B40
{
    char pad0[0x11];
    bool mapPaths;                              // +0x11
    char pad12[0x5c - 0x12];
    std::vector<PathMapEntry_00610B40> pathMap; // +0x5c

    unsigned long MapPath(unsigned long path);
};

#pragma code_seg(".text$00610B40")
unsigned long cSC4NetworkManager_00610B40::MapPath(unsigned long path)
{
    unsigned long result;
    if (!mapPaths)
        result = path;
    else {
        result = path;
        for (std::vector<PathMapEntry_00610B40>::iterator it = pathMap.begin(); it != pathMap.end(); ++it) {
            if ((it->mask & path) == it->key) {
                result = it->base + (it->mask2 & path);
                break;
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00610B40
// cleaner: real STLport std::vector<entry> member at +0x5c with iterator loop instead of raw E* b,e pointers; named types
