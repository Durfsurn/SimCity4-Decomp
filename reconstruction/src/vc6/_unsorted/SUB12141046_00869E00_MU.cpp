// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IPropSet_00869E00;
typedef int (__stdcall *PropSetFn)(IPropSet_00869E00*, const void*, int, int, int, void*, int);
struct IPropSet_00869E00 { PropSetFn* vtbl; };
extern IPropSet_00869E00* DAT_00b5285c_00869E00;
extern char DAT_00b50ff9_00869E00;
extern int DAT_00b52864, DAT_00b52868, DAT_00b5286c_00869E00;
extern const char GUID_00ac274c_00869E00[];
extern const float DAT_00ac26f4, DAT_00ac26f0_00869E00;
#pragma code_seg(".text$00869E00")
int FUN_00869e00_00869E00(int id, int a, int b)
{
    int type = 9;
    float v = 1.0f;
    float f, g;
    DAT_00b52864 = id;
    DAT_00b52868 = a;
    DAT_00b5286c_00869E00 = b;
    if (!DAT_00b50ff9_00869E00) return -1;
    if (id == 0 || id == 1) { v = 0.0f; a = -1; b = -1; type = 1; }
    else if (id == 2) type = 1;
    else if (id == 3) type = 11;
    else if (id == 5) type = 4;
    else if (id == 10) type = 2;
    else if (id == 13) type = 19;
    else if (id == 15) type = id;
    else if (id == 17) type = id;
    else if (id == 20) type = 16;
    else if (id == 23) type = 20;
    else if (id == 25) type = 12;
    else if (id == 27) type = 14;
    else if (id == 30) type = 0;
    else if (id == 32) type = 5;
    else if (id == 33) type = 3;
    else if (id == 34) type = 18;
    else if (id == 35) type = 21;
    else if (id == 36) type = 8;
    else if (id == 37) type = 13;
    else if (id == 38) type = 6;
    else if (id == 40) type = 7;
    else if (id == 50) type = 9;
    else if (id == 55) type = 10;
    else if (id == 60) type = 22;
    else if (id == 70) type = 24;
    else if (id == 73) type = 23;
    else if (id == 76) type = 25;
    else if (id >= 100 && id <= 120) type = 10;
    if (DAT_00b5285c_00869E00->vtbl[4](DAT_00b5285c_00869E00, GUID_00ac274c_00869E00, 1, 0, 0, &type, 4)) return -1;
    if (DAT_00b5285c_00869E00->vtbl[4](DAT_00b5285c_00869E00, GUID_00ac274c_00869E00, 2, 0, 0, &v, 4)) return -1;
    if (a != -1) {
        f = (float)a * DAT_00ac26f4;
        if (DAT_00b5285c_00869E00->vtbl[4](DAT_00b5285c_00869E00, GUID_00ac274c_00869E00, 3, 0, 0, &f, 4)) return -1;
    }
    if (b != -1) {
        g = (float)b * DAT_00ac26f0_00869E00;
        if (DAT_00b5285c_00869E00->vtbl[4](DAT_00b5285c_00869E00, GUID_00ac274c_00869E00, 4, 0, 0, &g, 4)) return -1;
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-sonnet-5-5
