#include <list>
struct Cell_004BF6B0_004BF6B0 {
    int x, z, depth;
    Cell_004BF6B0_004BF6B0(int a, int b, int d) : x(a), z(b), depth(d) {}
};
class OccObj_004BF6B0_004BF6B0 {
public:
    virtual void v00_004BF6B0(); virtual void v01_004BF6B0(); virtual void v02_004BF6B0(); virtual void v03_004BF6B0(); virtual void v04_004BF6B0();
    virtual void v05_004BF6B0(); virtual void v06_004BF6B0(); virtual void v07_004BF6B0(); virtual void v08_004BF6B0();
    virtual bool Test(unsigned int mask);
    virtual void v10_004BF6B0(); virtual void v11_004BF6B0(); virtual void v12_004BF6B0(); virtual void v13_004BF6B0(); virtual void v14_004BF6B0();
    virtual void v15_004BF6B0(); virtual void v16_004BF6B0(); virtual void v17_004BF6B0(); virtual void v18_004BF6B0(); virtual void v19_004BF6B0();
    virtual void v20_004BF6B0(); virtual void v21_004BF6B0(); virtual void v22_004BF6B0(); virtual void v23_004BF6B0(); virtual void v24_004BF6B0();
    virtual void v25_004BF6B0(); virtual void v26_004BF6B0(); virtual void v27_004BF6B0(); virtual void v28_004BF6B0(); virtual void v29_004BF6B0();
    virtual void v30_004BF6B0(); virtual void v31_004BF6B0(); virtual void v32_004BF6B0(); virtual void v33_004BF6B0(); virtual void v34_004BF6B0();
    virtual void v35_004BF6B0(); virtual void v36_004BF6B0(); virtual void v37_004BF6B0(); virtual void v38_004BF6B0(); virtual void v39_004BF6B0();
    virtual unsigned char Dirs();
};
class Grid_004BF6B0_004BF6B0 {
public:
    virtual void v0_004BF6B0(); virtual void v1_004BF6B0(); virtual void v2_004BF6B0(); virtual void v3(); virtual void v4();
    virtual void v5_004BF6B0(); virtual void v6_004BF6B0(); virtual void v7_004BF6B0();
    virtual OccObj_004BF6B0_004BF6B0 *Get(int x, int z, unsigned int type, int n);
};
extern Grid_004BF6B0_004BF6B0 *g_grid_004BF6B0_004BF6B0;
extern int g_dz_004BF6B0_004BF6B0[4];
extern int g_dx_004BF6B0_004BF6B0[4];
#pragma code_seg(".text$004BF6B0")
bool __stdcall FUN_004bf6b0_004BF6B0(int *rect, int maxDepth, unsigned int dir)
{
    unsigned int mask = (~(1 << dir) & 0x1fff) | 0x400000;
    for (int x = rect[0]; x <= rect[2]; ++x)
    {
        for (int z = rect[1]; z <= rect[3]; ++z)
        {
            if (g_grid_004BF6B0_004BF6B0->Get(x, z, 0x1045, 1))
            {
                std::list<Cell_004BF6B0_004BF6B0> q;
                q.push_back(Cell_004BF6B0_004BF6B0(x, z, 0));
                while (!q.empty())
                {
                    Cell_004BF6B0_004BF6B0 c = q.front();
                    q.pop_front();
                    OccObj_004BF6B0_004BF6B0 *o = g_grid_004BF6B0_004BF6B0->Get(c.x, c.z, 0x1045, 1);
                    if (o)
                    {
                        if (o->Test(mask))
                            return false;
                        if (c.depth < maxDepth)
                        {
                            int bits = o->Dirs();
                            for (int i = 0; i < 4; ++i)
                            {
                                if (bits & 1)
                                    q.push_back(Cell_004BF6B0_004BF6B0(c.x + g_dx_004BF6B0_004BF6B0[i], c.z + g_dz_004BF6B0_004BF6B0[i], c.depth + 1));
                                bits >>= 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
