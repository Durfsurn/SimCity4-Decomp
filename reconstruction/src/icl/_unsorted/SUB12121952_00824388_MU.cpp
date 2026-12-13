// flags: icl /Od
extern unsigned int g_bb8ae4_00824388;
extern int g_bb9c00_00824388[];
void FUN_00825688_00824388(int v);
#pragma code_seg(".text$00824388")
int FUN_00824388_00824388()
{
    int v = g_bb9c00_00824388[g_bb8ae4_00824388 >> 26];
    FUN_00825688_00824388((unsigned char)v);
    return v >> 22;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
