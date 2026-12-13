// flags: icl /Od
extern int g_bb88e0_008254A8[64];
extern int g_b50740_008254A8[64];
void FUN_00824f08_008254A8(int *in, int *out);
void FUN_00825228_008254A8(int *in, int *out);
#pragma code_seg(".text$008254A8")
void FUN_008254a8_008254A8(int *out, int stride)
{
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[0], &g_b50740_008254A8[0]);
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[8], &g_b50740_008254A8[1]);
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[16], &g_b50740_008254A8[2]);
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[24], &g_b50740_008254A8[3]);
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[32], &g_b50740_008254A8[4]);
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[40], &g_b50740_008254A8[5]);
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[48], &g_b50740_008254A8[6]);
    FUN_00824f08_008254A8(&g_bb88e0_008254A8[56], &g_b50740_008254A8[7]);
    FUN_00825228_008254A8(&g_b50740_008254A8[0], out);
    FUN_00825228_008254A8(&g_b50740_008254A8[8], out + stride);
    FUN_00825228_008254A8(&g_b50740_008254A8[16], out + 2 * stride);
    FUN_00825228_008254A8(&g_b50740_008254A8[24], out + 3 * stride);
    FUN_00825228_008254A8(&g_b50740_008254A8[32], out + 4 * stride);
    FUN_00825228_008254A8(&g_b50740_008254A8[40], out + 5 * stride);
    FUN_00825228_008254A8(&g_b50740_008254A8[48], out + 6 * stride);
    FUN_00825228_008254A8(&g_b50740_008254A8[56], out + 7 * stride);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
