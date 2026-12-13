// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct E_5610 { short count; short pad; int x[7]; };
struct G_5610 { int pad[6]; E_5610 *entries; };
extern char g_b50a78;
extern G_5610 *g_b508a0;
int FUN_00865880(int v, int idx, int i, int ctx);
int FUN_00865a00(int idx, int f, int ctx);
void FUN_00865c20(int f);
#pragma code_seg(".text$00865610")
int FUN_00865610(int ctx, int *args)
{
    int idx = args[0];
    int *p = args + 1;
    int ret = -8;
    if (!g_b50a78) return -10;
    for (int i = 0; i < g_b508a0->entries[idx].count; p++, i++)
    {
        if (FUN_00865880(*p, idx, i, ctx) >= 0) ret = 0;
    }
    if (FUN_00865a00(idx, 1, ctx) >= 0) ret = 0;
    FUN_00865c20(1);
    return ret;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00865610
