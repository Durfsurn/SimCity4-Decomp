// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Src_BF90 { int (*fn)(Src_BF90 *self, int n, void *a, void *b, int c); };
struct Voice_BF90 { char state; char reset; char p2[0x12]; float send[4]; char p24[4]; float sendA; int last; Src_BF90 *src; char p34[0x1c]; };
struct Cfg_BF90 { unsigned nVoices : 8; unsigned nBuses : 8; unsigned rest : 16; };
extern Cfg_BF90 g_cfg_b52884;
extern const float g_zero_a81054;
extern char g_flagA_b5288f;
extern void (*g_post_b52894)(int n);
extern void *g_tmp_b529a8;
extern int *g_src_b529ac;
extern int *g_bus_b529c0[5];
extern float g_gain_b529d4[4];
extern float g_gainA_b529e4;
extern Src_BF90 *g_out_b529e8[4];
extern Src_BF90 *g_fx_b529f8[4];
extern Voice_BF90 *g_voices_b52a78;
extern void (*g_mix_b52a7c)(int n, float gain, int *src, int *dst);
extern int g_bufA_b53020[];
extern int g_b53c20;
void FUN_0086b520(float *gain, int *buf);
void FUN_008688b0(void *p, int bytes);
int FUN_0086b850(Voice_BF90 *v);
void FUN_0086be70(int i);
#pragma code_seg(".text$0086BF90")
void FUN_0086bf90(int **outs, int n)
{
    int i, j;
    if (g_flagA_b5288f && g_gainA_b529e4 != g_zero_a81054)
        FUN_0086b520(&g_gainA_b529e4, g_bufA_b53020);
    for (j = 0; j < g_cfg_b52884.nBuses; j++)
    {
        FUN_008688b0(g_bus_b529c0[j], n * 4);
        if (g_gain_b529d4[j] != g_zero_a81054)
            FUN_0086b520(&g_gain_b529d4[j], g_bus_b529c0[j]);
    }
    for (i = 0; i < g_cfg_b52884.nVoices; i++)
    {
        Voice_BF90 *v = &g_voices_b52a78[i];
        if (v->state == 2)
        {
            int skip, count;
            if (v->reset)
            {
                skip = FUN_0086b850(v);
                count = n - skip;
                v->reset = 0;
            }
            else
            {
                skip = 0;
                count = n;
            }
            if (count)
            {
                int r = v->src->fn(v->src, count, g_tmp_b529a8, g_src_b529ac, 0);
                if (r < 0)
                    FUN_0086be70(i);
                else if (r)
                {
                    v->last = g_src_b529ac[r - 1];
                    for (j = 0; j < g_cfg_b52884.nBuses; j++)
                    {
                        if (v->send[j] != g_zero_a81054)
                            g_mix_b52a7c(r, v->send[j], g_src_b529ac, g_bus_b529c0[j] + skip);
                    }
                    if (g_flagA_b5288f && v->sendA != g_zero_a81054)
                    {
                        g_mix_b52a7c(r, v->sendA, g_src_b529ac, g_bufA_b53020 + skip);
                        g_b53c20 = 0;
                    }
                }
            }
        }
    }
    if (g_post_b52894) g_post_b52894(n);
    for (j = 0; j < g_cfg_b52884.nBuses; j++)
    {
        if (g_fx_b529f8[j])
        {
            g_fx_b529f8[j]->fn(g_fx_b529f8[j], n, g_bus_b529c0[j], g_tmp_b529a8, 0);
            g_out_b529e8[j]->fn(g_out_b529e8[j], n, g_tmp_b529a8, outs[j], 0);
        }
        else
            g_out_b529e8[j]->fn(g_out_b529e8[j], n, g_bus_b529c0[j], outs[j], 0);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086BF90
