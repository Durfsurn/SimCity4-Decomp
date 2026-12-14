extern float g_zero_b21b00_004FCFE0;
struct V3_004FCFE0 {
    float x, y, z;
    V3_004FCFE0() : x(g_zero_b21b00_004FCFE0), y(g_zero_b21b00_004FCFE0), z(g_zero_b21b00_004FCFE0) {}
    V3_004FCFE0(const V3_004FCFE0& o) : x(o.x), y(o.y), z(o.z) {}
};
extern V3_004FCFE0 g_v3_b09a04_004FCFE0;
extern V3_004FCFE0 g_v3_b09904_004FCFE0;
extern void* const vt_a94b38_004FCFE0[]; extern void* const vt_a94ab0_004FCFE0[]; extern void* const vt_a94a94_004FCFE0[]; extern void* const vt_a94a30_004FCFE0[]; extern void* const vt_a94a1c_004FCFE0[]; extern void* const vt_a94a0c_004FCFE0[];
struct cSC4Aircraft_004FCFE0 {
    const void* vt0; const void* vt4; const void* vt8; const void* vtc;
    char pad_0x10[0x10];
    const void* vt20;
    char pad_0x24[0x14];
    const void* vt38;
    char pad_0x3c[0x1c];
    V3_004FCFE0 pos58;
    char pad_0x64[0x1ec - 0x64];
    cSC4Aircraft_004FCFE0();
};
struct cSC4Airplane_004FCFE0 : cSC4Aircraft_004FCFE0 {
    int f1ec_004FCFE0;
    int f1f0, f1f4, f1f8, f1fc, f200, f204;
    int f208_004FCFE0, f20c_004FCFE0, f210_004FCFE0, f214_004FCFE0;
    V3_004FCFE0 v218;
    int f224_004FCFE0;
    bool b228_004FCFE0;
    int f22c_004FCFE0;
    int f230_004FCFE0;
    int f234_004FCFE0, f238_004FCFE0, f23c_004FCFE0, f240_004FCFE0, f244_004FCFE0, f248_004FCFE0;
    char pad_0x24c[0x2a8 - 0x24c];
    int f2a8_004FCFE0, f2ac_004FCFE0;
    V3_004FCFE0 v2b0;
    V3_004FCFE0 arr[4];
    int f2ec_004FCFE0;
    V3_004FCFE0 v2f0;
    int f2fc_004FCFE0;
    float f300_004FCFE0, f304_004FCFE0, f308_004FCFE0, f30c_004FCFE0, f310_004FCFE0, f314_004FCFE0, f318_004FCFE0, f31c_004FCFE0, f320_004FCFE0, f324_004FCFE0, f328_004FCFE0, f32c_004FCFE0;
    short s330_004FCFE0;
    int f334_004FCFE0;
    V3_004FCFE0 v338_004FCFE0;
    int f344_004FCFE0;
    bool b348_004FCFE0;
    V3_004FCFE0 v34c;
    cSC4Airplane_004FCFE0();
    __forceinline int SetVtables_004FCFE0() {
        vt0 = vt_a94b38_004FCFE0; vt4 = vt_a94ab0_004FCFE0; vt8 = vt_a94a94_004FCFE0; vtc = vt_a94a30_004FCFE0; vt20 = vt_a94a1c_004FCFE0; vt38 = vt_a94a0c_004FCFE0;
        return 0;
    }
};
#pragma code_seg(".text$004FCFE0")
cSC4Airplane_004FCFE0::cSC4Airplane_004FCFE0()
    : f1ec_004FCFE0(SetVtables_004FCFE0()), f208_004FCFE0(0), f20c_004FCFE0(0), f210_004FCFE0(0), f214_004FCFE0(0), f224_004FCFE0(0), b228_004FCFE0(false), f22c_004FCFE0(0), f230_004FCFE0(3),
      f234_004FCFE0(0), f238_004FCFE0(0), f23c_004FCFE0(0), f240_004FCFE0(0), f244_004FCFE0(0), f248_004FCFE0(0), f2a8_004FCFE0(0), f2ac_004FCFE0(0), f2ec_004FCFE0(0), f2fc_004FCFE0(0),
      f300_004FCFE0(0.4f), f304_004FCFE0(0.3f), f308_004FCFE0(0.2f), f30c_004FCFE0(1.0f), f310_004FCFE0(0.5f), f314_004FCFE0(0.2f), f318_004FCFE0(0.1f), f31c_004FCFE0(0.3f),
      f320_004FCFE0(0.1f), f324_004FCFE0(0.2f), f328_004FCFE0(0.2f), f32c_004FCFE0(0.1f), s330_004FCFE0(0), f334_004FCFE0(0), v338_004FCFE0(g_v3_b09a04_004FCFE0), f344_004FCFE0(0), b348_004FCFE0(false)
{
    f1f0 = 0; f1f4 = 0; f1f8 = 0; f1fc = 0; f200 = 0; f204 = 0;
    pos58.x = g_v3_b09904_004FCFE0.x; pos58.y = g_v3_b09904_004FCFE0.y; pos58.z = g_v3_b09904_004FCFE0.z;
}
#pragma code_seg()
// submitted: noratheexplora
