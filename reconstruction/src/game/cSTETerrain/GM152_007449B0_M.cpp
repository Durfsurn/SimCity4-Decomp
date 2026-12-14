extern const float DAT_00b0d688;
struct G152M_007449B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual bool In(float x, float z); };
struct G152TT_007449B0 : G152M_007449B0 {
    char pad_0x4[0x24-4]; char *a; char pad_0x28[0x38-0x28]; int w; char pad_0x3c[0x6c-0x3c]; char *b;
    float Water(float x, float z);
};
#pragma code_seg(".text$007449B0")
float G152TT_007449B0::Water(float x, float z)
{
    if (!In(x, z))
        return 0.0f;
    float tx = DAT_00b0d688 * x;
    float fx = (tx - 0.5f) + 12582912.0f;
    int ix = *(int *)&fx - 0x4b400000;
    if (tx == (float)(ix + 1)) ix = ix + 1;
    float tz = DAT_00b0d688 * z;
    float fz = (tz - 0.5f) + 12582912.0f;
    int iz = *(int *)&fz - 0x4b400000;
    if (tz == (float)(iz + 1)) iz = iz + 1;
    int off = (w * iz + ix) * 0x24;
    return *(float *)(*(char **)(a + 0x18) + off) + *(float *)(b + off);
}
#pragma code_seg()
