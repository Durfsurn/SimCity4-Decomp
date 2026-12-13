// flags: icl /Od
extern int g_b50120_008246C8;
extern unsigned int g_bb8ae4_008246C8;
extern int g_bb8ae8_008246C8;
extern unsigned short *g_bb8ae0_008246C8;
extern int g_b50124_008246C8;
extern int g_b104a0_008246C8[64];
extern int g_bbd080_008246C8[64];
extern double g_bbd000_008246C8;
extern int g_bb89e0_008246C8[64];
void FUN_00823f78_008246C8();
#pragma code_seg(".text$008246C8")
void FUN_008246c8_008246C8(unsigned short *src, int p2, int q)
{
    int i;
    if (!g_b50120_008246C8)
        FUN_00823f78_008246C8();
    g_bb8ae4_008246C8 = (src[0] << 16) | src[1];
    g_bb8ae8_008246C8 = 32;
    g_bb8ae0_008246C8 = src + 2;
    g_b50124_008246C8 = p2;
    g_bb89e0_008246C8[0] = (int)((double)(g_b104a0_008246C8[0] << 15) * (double)g_bbd080_008246C8[0] * g_bbd000_008246C8);
    for (i = 1; i < 64; i++)
        g_bb89e0_008246C8[i] = (int)((double)(q * g_b104a0_008246C8[i] << 12) * (double)g_bbd080_008246C8[i] * g_bbd000_008246C8);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
