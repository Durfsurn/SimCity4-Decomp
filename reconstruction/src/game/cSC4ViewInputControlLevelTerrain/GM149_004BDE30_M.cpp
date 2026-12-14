struct G149Cam_004BDE30 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual bool Pick(int x, int y, float* out, int z);
};
extern float DAT_00b21834;
struct G149Ctl_004BDE30 {
    char pad_0xad0[0x1c];
    G149Cam_004BDE30* cam;
    char pad_0x20[0x30 - 0x20];
    char on;
    char pad_0x31[0x3c - 0x31];
    int cx, cy;
    char pad_0x44[0x54 - 0x44];
    float f54;
    void Update_004bdb00();
    bool OnMouseMove(int x, int y, unsigned flags);
};
#pragma code_seg(".text$004BDE30")
bool G149Ctl_004BDE30::OnMouseMove(int x, int y, unsigned flags)
{
    float v[3];
    v[0] = DAT_00b21834; v[1] = DAT_00b21834; v[2] = DAT_00b21834;
    if (!on) return false;
    if (cam->Pick(x, y, v, 0)) {
        float k = 1.0f / f54;
        int ix = (int)(v[0] * k);
        int iy = (int)(v[2] * k);
        if (ix != cx || iy != cy) {
            cx = ix; cy = iy;
            Update_004bdb00();
        }
    }
    return true;
}
#pragma code_seg()
