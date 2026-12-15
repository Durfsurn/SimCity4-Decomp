struct Lot_00731C80 { int x0; int y0; int x1; int y1; int pad_0x10[4]; unsigned** rows; };
struct ZD_00731C80 {
    char pad_0x0[0x28]; int w; int h; char pad_0x30[0x68];
    char b98; char pad_0x99; char b9a; char b9b; char pad_0x9c[4]; int a0; Lot_00731C80* lot; int pad_0xa8;
    int score[4]; int open[4]; int cc; int d0;
    short FUN_0072fab0_00731C80(int, int, int*, int*);
    void Examine();
};
#pragma code_seg(".text$00731C80")
void ZD_00731C80::Examine()
{
    Lot_00731C80* r = lot;
    int xm = r->x0 > 0 ? r->x0 - 1 : r->x0;
    int xp = r->x1 < w - 1 ? r->x1 + 1 : r->x1;
    int ym = r->y0 > 0 ? r->y0 - 1 : r->y0;
    int yp = r->y1 < h - 1 ? r->y1 + 1 : r->y1;
    int isNew = (b9a == 0);
    score[0] = 0;
    score[1] = 0;
    score[2] = 0;
    score[3] = 0;
    open[0] = isNew;
    open[1] = isNew;
    open[2] = isNew;
    open[3] = isNew;
    int x;
    x = r->x0;
    if (x <= r->x1)
    {
        do
        {
            unsigned** c_29 = lot->rows;
            if (c_29[x - r->x0][0] & 1)
            {
                FUN_0072fab0_00731C80(x, ym, &open[0], &score[0]);
            }
            unsigned idx = r->y1 - r->y0;
            if ((lot->rows)[x - r->x0][idx >> 5] & (1 << (idx & 0x1f)))
            {
                FUN_0072fab0_00731C80(x, yp, &open[2], &score[2]);
            }
            x++;
        }
        while (x <= r->x1);
    }
    int y;
    y = r->y0;
    if (y <= r->y1)
    {
        do
        {
            unsigned idx = y - r->y0;
            if (lot->rows[0][idx >> 5] & (1 << (idx & 0x1f)))
            {
                FUN_0072fab0_00731C80(xm, y, &open[3], &score[3]);
            }
            idx = y - r->y0;
            if (lot->rows[r->x1 - r->x0][idx >> 5] & (1 << (idx & 0x1f)))
            {
                FUN_0072fab0_00731C80(xp, y, &open[1], &score[1]);
            }
            y++;
        }
        while (y <= r->y1);
    }
    int best = 0x80000000;
    unsigned k = -1;
    int o = -1;
    for (unsigned j = 0; j < 4; j++)
    {
        if (score[j] > best)
        {
            best = score[j];
            k = j;
        }
    }
    switch (k)
    {
        case 0:
        case 2:
        o = (score[1] > score[3]) ? 1 : 3;
        break;
        case 1:
        case 3:
        o = (score[0] > score[2]) ? 0 : 2;
        break;
    }
    b98 = 1;
    d0 = k;
    cc = o;
    if (b9a != 0 && a0 > 0 && a0 <= 2 && r->x1 - r->x0 + 1 > 2 && r->y1 - r->y0 + 1 > 2)
    {
        b98 = 0;
        cc = k;
        d0 = o;
    }
    if (b9b != 0)
    {
        b98 = (b98 == 0);
        int t = cc;
        cc = d0;
        d0 = t;
    }
}
#pragma code_seg()
// submitted: draft3-a; model claude-opus-5-5
// fixes-bug: best draft's switch had all cases fall to break so o stayed -1, and the final cc/d0 swap assigned cc=d0; d0=cc (no swap)
// improves: 00731C80
// submitted: ploppable-llama; model claude-opus-5-5
