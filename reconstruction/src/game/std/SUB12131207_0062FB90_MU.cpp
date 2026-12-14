#include <vector>
struct Spec_0062FB90 { int a; int b; float c; float d; };
struct CellF_0062FB90 { char pad_u1[0x14]; float v[4]; char pad_0x24[0x2c]; };
struct Seg_0062FB90 { char pad_u2[4]; int first; int last; int idx; float h; char pad_0x14[8]; CellF_0062FB90* cells; char pad_0x20[8]; };
struct Range { unsigned first; unsigned last; int z; };
struct Pair { int x; int y; };
struct Cell_0062FB90 { char pad_u3[0x58]; float a58[4]; float a68[8]; };
struct NetItem_0062FB90 { char pad_u4[0x60]; float* pf; char pad_0x64[0x114]; };
struct Net_0062FB90 { char pad_u5[0x30]; NetItem_0062FB90* items; };
struct NetTool_0062FB90 {
    char pad_u6[0x54]; Range* ranges; char pad_0x58[8]; Pair* pairs; char pad_0x64[0x14]; int limit;
    char pad_0x7c[0x5c]; Seg_0062FB90* segB; Seg_0062FB90* segE; char pad_0xe0[0x278]; Net_0062FB90* net;
    Cell_0062FB90* FUN_00633220_0062FB90(int);
    void Collect(std::vector<Spec_0062FB90>*);
};
#pragma code_seg(".text$0062FB90")
void NetTool_0062FB90::Collect(std::vector<Spec_0062FB90>* out)
{
    Seg_0062FB90* it = segB;
    Seg_0062FB90* end = segE;
    for (; it != end; ++it)
    {
        if (it->last >= limit) return;
        Spec_0062FB90 s;
        s.a = it->first;
        s.b = it->last;
        s.d = s.c = it->h - *net->items[it->idx].pf;
        out->push_back(s);
        int cnt = 0;
        for (int c = it->first; c <= it->last; c++)
        {
            for (unsigned j = ranges[c].first; j <= ranges[c].last; j++)
            {
                const Pair& pr = pairs[j];
                int key = (pr.y << 16) + pr.x;
                Cell_0062FB90* cell = FUN_00633220_0062FB90(key);
                CellF_0062FB90& cf = it->cells[cnt++];
                for (int i = 0; i < 4; i++)
                    cell->a58[i] = cell->a68[i * 2] = cell->a68[i * 2 + 1] = cf.v[i];
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
