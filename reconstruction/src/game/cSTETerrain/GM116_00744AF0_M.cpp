struct G116E_00744AF0 { float h; char pad_0xad[0x1f]; unsigned char flags; char pad_0xad2[4]; };
struct G116B_00744AF0 { char pad_0xad[0x18]; char *buf; };
extern float DAT_00b0d5e0;
struct G116_00744AF0 {
    char pad_0xad0[0x24];
    G116B_00744AF0 *blk;
    char pad_0x28[0x6c - 0x28];
    G116E_00744AF0 *ents;
    char pad_0x70[0x7c - 0x70];
    float level;
    void RecomputeWaterLevel(int idx, float d);
};
#pragma code_seg(".text$00744AF0")
void G116_00744AF0::RecomputeWaterLevel(int idx, float d)
{
    int off = idx * 36;
    G116E_00744AF0 *e = (G116E_00744AF0 *)((char *)ents + off);
    if (!(e->flags & 0x40)) {
        float *dst = (float *)(blk->buf + off);
        e->h -= d;
        if (e->h < DAT_00b0d5e0)
            e->h = DAT_00b0d5e0;
        *dst = level - e->h;
    }
}
#pragma code_seg()
