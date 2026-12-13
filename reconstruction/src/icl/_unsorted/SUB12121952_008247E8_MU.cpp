// flags: icl /Od
extern int g_b50124_008247E8;
extern unsigned int g_bb8ae4_008247E8;
extern int g_b50140_008247E8[256];
extern int g_b50540_008247E8[64];
extern int g_b50640_008247E8[64];
int FUN_00824388_008247E8();
void FUN_00825688_008247E8(int n);
int FUN_008256e8_008247E8();
void FUN_008243b8_008247E8(int *p, int stride);
void FUN_008254a8_008247E8(int *out, int stride);
void FUN_00824448_008247E8(int base, int flag, int stride, int dst, int add);
void FUN_008245e8_008247E8(int base, int off, int stride, int dst, int add);
void FUN_00825888_008247E8(int *p, int *q, int *out);
#pragma code_seg(".text$008247E8")
void FUN_008247e8_008247E8(int *src, int *dst, int stride)
{
    int half;
    int mask;
    int mx;
    int my;
    int d;
    int r;
    half = 0;
    stride >>= 1;
    if (!g_b50124_008247E8) {
        mask = 0;
    } else if (!(g_bb8ae4_008247E8 & 0xc0000000)) {
        mask = 0;
        FUN_00825688_008247E8(2);
    } else {
        if (g_bb8ae4_008247E8 & 0x80000000) {
            mask = 0x3ff;
            FUN_00825688_008247E8(1);
        } else {
            mask = ((unsigned char *)&g_bb8ae4_008247E8)[3];
            FUN_00825688_008247E8(8);
        }
        mx = FUN_00824388_008247E8();
        my = FUN_00824388_008247E8();
        src += my * stride + (mx >> 1);
        half = mx & 1;
    }
    if (!(mask & 1)) {
        r = FUN_008256e8_008247E8();
        if (r == 1) FUN_008243b8_008247E8(g_b50140_008247E8, 16);
        else FUN_008254a8_008247E8(g_b50140_008247E8, 16);
    } else {
        d = FUN_00824388_008247E8() - 64;
        FUN_00824448_008247E8((int)src, half, stride, (int)g_b50140_008247E8, d);
    }
    if (!(mask & 2)) {
        r = FUN_008256e8_008247E8();
        if (r == 1) FUN_008243b8_008247E8(g_b50140_008247E8 + 8, 16);
        else FUN_008254a8_008247E8(g_b50140_008247E8 + 8, 16);
    } else {
        d = FUN_00824388_008247E8() - 64;
        FUN_00824448_008247E8((int)(src + 4), half, stride, (int)(g_b50140_008247E8 + 8), d);
    }
    if (!(mask & 4)) {
        r = FUN_008256e8_008247E8();
        if (r == 1) FUN_008243b8_008247E8(g_b50140_008247E8 + 128, 16);
        else FUN_008254a8_008247E8(g_b50140_008247E8 + 128, 16);
    } else {
        d = FUN_00824388_008247E8() - 64;
        FUN_00824448_008247E8((int)(src + stride * 8), half, stride, (int)(g_b50140_008247E8 + 128), d);
    }
    if (!(mask & 8)) {
        r = FUN_008256e8_008247E8();
        if (r == 1) FUN_008243b8_008247E8(g_b50140_008247E8 + 136, 16);
        else FUN_008254a8_008247E8(g_b50140_008247E8 + 136, 16);
    } else {
        d = FUN_00824388_008247E8() - 64;
        FUN_00824448_008247E8((int)(src + stride * 8 + 4), half, stride, (int)(g_b50140_008247E8 + 136), d);
    }
    if (!(mask & 0x10)) {
        r = FUN_008256e8_008247E8();
        if (r == 1) FUN_008243b8_008247E8(g_b50540_008247E8, 8);
        else FUN_008254a8_008247E8(g_b50540_008247E8, 8);
    } else {
        d = FUN_00824388_008247E8() - 64;
        FUN_008245e8_008247E8((int)src, 1, stride, (int)g_b50540_008247E8, d);
    }
    if (!(mask & 0x20)) {
        r = FUN_008256e8_008247E8();
        if (r == 1) FUN_008243b8_008247E8(g_b50640_008247E8, 8);
        else FUN_008254a8_008247E8(g_b50640_008247E8, 8);
    } else {
        d = FUN_00824388_008247E8() - 64;
        FUN_008245e8_008247E8((int)src, 0, stride, (int)g_b50640_008247E8, d);
    }
    FUN_00825888_008247E8(g_b50140_008247E8, g_b50540_008247E8, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 16, g_b50540_008247E8, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 32, g_b50540_008247E8 + 8, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 48, g_b50540_008247E8 + 8, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 64, g_b50540_008247E8 + 16, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 80, g_b50540_008247E8 + 16, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 96, g_b50540_008247E8 + 24, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 112, g_b50540_008247E8 + 24, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 128, g_b50540_008247E8 + 32, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 144, g_b50540_008247E8 + 32, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 160, g_b50540_008247E8 + 40, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 176, g_b50540_008247E8 + 40, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 192, g_b50540_008247E8 + 48, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 208, g_b50540_008247E8 + 48, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 224, g_b50540_008247E8 + 56, dst); dst += stride;
    FUN_00825888_008247E8(g_b50140_008247E8 + 240, g_b50540_008247E8 + 56, dst);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
