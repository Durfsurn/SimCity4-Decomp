//@@block 005684C0
struct P5_005684C0 { int x, y, a, b; };
struct C5_005684C0 { char pad[0x2a4]; P5_005684C0* b; P5_005684C0* e; int F(unsigned i); };
#pragma code_seg(".text$005684C0")
int C5_005684C0::F(unsigned i)
{
    if (i >= (unsigned)(((*(P5_005684C0* *)&e) - b) - 2))
    {
        return 0;
    }
    int dx;
    dx = (&b[i])[1].x - (&b[i])->x;
    int dy = (&b[i])[1].y - (&b[i])->y;
    if (dx == -1 && dy == -1)
    {
        return 0;
    }
    if (dx == 0 && dy == -1)
    {
        return 1;
    }
    if (dx == 1 && dy == -1)
    {
        return 2;
    }
    if (dx == 1 && dy == 0)
    {
        return 3;
    }
    if (dx != 1 || dy != 1)
    {
        if (dx == 0 && dy == 1)
        {
            return 5;
        }
        if (dx == -1 && dy == 1)
        {
            return 6;
        }
        if (dx == -1 && dy == 0)
        {
            return 7;
        }
        return 0;
    }
    else
    {
        return 4;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4Watercraft/PRM_005684C0_MU.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/game/cSC4Watercraft/PRM_005684C0_MU.cpp)
