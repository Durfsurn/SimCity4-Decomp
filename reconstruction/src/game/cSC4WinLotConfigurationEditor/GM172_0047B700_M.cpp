struct G172Cam_0047B700 { void Go(float* v); };
struct G172R_0047B700 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual G172Cam_0047B700* GetCam(); };
struct G172T_0047B700 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual float H(int x, int y); };
struct G172D_0047B700 { char pad_u1[0x20]; unsigned char w; unsigned char h; };
extern G172R_0047B700* DAT_00b43dd0;
extern G172T_0047B700* DAT_00b43cf4;
struct G172E_0047B700 {
    char pad_u2[0x190]; G172D_0047B700* d;
    void F();
};
#pragma code_seg(".text$0047B700")
void G172E_0047B700::F()
{
    G172Cam_0047B700* cam = DAT_00b43dd0->GetCam();
    G172T_0047B700* t = DAT_00b43cf4;
    int x, y;
    if (d) x = (d->w >> 1) + 2; else x = 3;
    if (d) y = (d->h >> 1) + 2; else y = 3;
    float v[3];
    float h = t->H(x, y);
    v[0] = (float)(x * 16);
    v[1] = h;
    v[2] = (float)(y * 16);
    cam->Go(v);
}
#pragma code_seg()
