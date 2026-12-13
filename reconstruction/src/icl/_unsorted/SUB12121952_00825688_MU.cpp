// flags: icl /Od
extern unsigned int g_bb8ae4_00825688;
extern int g_bb8ae8_00825688;
extern unsigned short *g_bb8ae0_00825688;
#pragma code_seg(".text$00825688")
void FUN_00825688_00825688(int n)
{
    g_bb8ae4_00825688 <<= n;
    g_bb8ae8_00825688 -= n;
    if (g_bb8ae8_00825688 < 16) {
        g_bb8ae4_00825688 |= *g_bb8ae0_00825688 << (16 - g_bb8ae8_00825688);
        g_bb8ae8_00825688 += 16;
        g_bb8ae0_00825688++;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
