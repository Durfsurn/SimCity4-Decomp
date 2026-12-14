#include <vector>
#include <hash_map>
// @place 006097E0 ?DoAutoComplete@Rule@@QAE_NHHPAUTool@@@Z
struct Cell {
    char pad[0x18];
    unsigned int edges[14];
    unsigned char mask;
};

struct Tool {
    Cell *GetCell(int key);
    void Add(int x, int z, int edge, int dir, char a, char b);
};

struct EdgeReq { unsigned int value; unsigned int mask; };

struct RuleEntry {
    char dir[2];
    EdgeReq req[2];
    char pad;
    unsigned char noCheck;
};

struct RuleCell { int x; int z; unsigned char key; };

extern unsigned char g_rotMask[];

struct Rule {
    char pad_0xad0[0x58];
    std::vector<RuleCell> cells;
    std::hash_map<unsigned char, RuleEntry> entries;
    char pad_0x78[0xe8 - 0x78];
    unsigned char rotation;
    bool DoAutoComplete(int x, int z, Tool *tool);
};

bool Rule::DoAutoComplete(int x, int z, Tool *tool)
{
    std::vector<RuleCell>::iterator it = cells.begin();
    std::vector<RuleCell>::iterator end = cells.end();
    unsigned char rot = g_rotMask[rotation];
    for (; it != end; ++it) {
        RuleEntry &e = entries.find(it->key)->second;
        for (int i = 0; i < 2; i++) {
            if (e.dir[i] < 0)
                continue;
            int cz = it->z + z;
            int cx = it->x + x;
            Cell *cell = tool->GetCell((cz << 16) + cx);
            bool mismatch = cell == 0 || ((cell->edges[e.dir[i]] ^ e.req[i].value) & e.req[i].mask) != 0;
            unsigned char sides = 0;
            bool conflict = false;
            char dir = e.dir[i];
            if (dir == 10) {
                unsigned char cm = !cell ? 0 : cell->mask;
                unsigned int v = e.req[i].value;
                sides = (unsigned char)(((((v & 0x03030303) + 0x03030303) & 0x04040404) * 0xc30c30) >> 24);
                unsigned char diff = cm ^ rot;
                conflict = (sides & diff) != 0;
                if (!e.noCheck) {
                    unsigned char sw = (unsigned char)((((cm >> 1) ^ (cm << 1)) & 0x55) ^ (cm * 2));
                    if (sides & ((sw | cm) & diff))
                        continue;
                }
            }
            if (cell && !mismatch && !conflict)
                continue;
            tool->Add(it->x + x, it->z + z, e.req[i].value, dir, sides & rot, sides);
        }
    }
    return true;
}




// submitted: ploppable-llama; model claude-opus-5-5
