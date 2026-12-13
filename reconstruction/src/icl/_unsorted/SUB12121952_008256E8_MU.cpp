// flags: icl /Od
extern unsigned int g_bb8ae4_008256E8;
extern int g_bb88e0_008256E8[64];
extern int g_bb89e0_008256E8[64];
extern int g_bb8c00_008256E8[];
extern int g_bb9400_008256E8[];
extern int g_bb9800_008256E8[];
extern int g_bbd180_008256E8[];
void FUN_00825688_008256E8(int n);
union VLC_008256E8 { int v; short s[2]; };
#pragma code_seg(".text$008256E8")
int FUN_008256e8_008256E8()
{
    int *p;
    int i;
    int k;
    VLC_008256E8 e;
    int len;
    g_bb88e0_008256E8[0] = ((signed char *)&g_bb8ae4_008256E8)[3] * g_bb89e0_008256E8[0];
    FUN_00825688_008256E8(8);
    p = &g_bb88e0_008256E8[1];
    for (i = 0; i < 9; i++) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p += 7;
    }
    k = 1;
    while (1) {
        e.v = g_bb8c00_008256E8[g_bb8ae4_008256E8 >> 23];
        len = (unsigned char)e.v;
        if (len > 9) {
            if (!(len & 0x20)) {
                if (!(len & 0x10)) {
                    FUN_00825688_008256E8(9);
                    e.v = g_bb9400_008256E8[((unsigned char *)&g_bb8ae4_008256E8)[3]];
                    len = (unsigned char)e.v;
                } else {
                    FUN_00825688_008256E8(6);
                    e.v = g_bb9800_008256E8[((unsigned char *)&g_bb8ae4_008256E8)[3]];
                    len = (unsigned char)e.v;
                }
            } else {
                if (!(len & 0x10)) {
                    FUN_00825688_008256E8(6);
                    e.v = g_bb8ae4_008256E8;
                    len = 16;
                } else {
                    FUN_00825688_008256E8(2);
                    return k;
                }
            }
        }
        FUN_00825688_008256E8(len);
        k += (e.v >> 16) & 0x3f;
        g_bb88e0_008256E8[g_bbd180_008256E8[k]] = (e.v >> 22) * g_bb89e0_008256E8[g_bbd180_008256E8[k]];
        k++;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
