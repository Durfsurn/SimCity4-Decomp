struct cSTETerrainCell { float altitude; char pad_0x4[0x1f]; unsigned char flags; };
struct cSTETerrainBuffer { char pad_0x0[0x18]; char *data; };
extern float DAT_00b0d5dc;
struct cSTETerrain_00744F90 {
    char pad_0x0[0x24];
    cSTETerrainBuffer *waterDepths;
    int cellCountX;
    char pad_0x2c[0x6c - 0x2c];
    cSTETerrainCell *cells;
    char pad_0x70[0x7c - 0x70];
    float waterLevel;
    void RecomputeWaterLevel(int idx, float d);
    void SetAltitude(int x, int z, float altitude);
};
#pragma code_seg(".text$00744F90")
void cSTETerrain_00744F90::SetAltitude(int x, int z, float altitude)
{
    int idx = (cellCountX + 1) * z + x;
    int off = idx * 36;
    float *cur = (float *)((char *)cells + off);
    if (*cur < altitude) {
        cSTETerrainCell *cell = (cSTETerrainCell *)((char *)cells + off);
        if (!(cell->flags & 0x40)) {
            float *depth = (float *)(waterDepths->data + off);
            *cur += altitude - cell->altitude;
            if (*cur > DAT_00b0d5dc)
                *cur = DAT_00b0d5dc;
            *depth = waterLevel - *cur;
        }
    }
    else if (*cur > altitude)
        RecomputeWaterLevel(idx, *cur - altitude);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft tests flags at +0x22; original tests byte +0x23
// improves: 00744F90
