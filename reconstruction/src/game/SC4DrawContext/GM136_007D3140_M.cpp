struct G136V3_007D3140 { float x, y, z; };
struct G136T_007D3140 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();  virtual void SetV(float, float, float); };
struct G136C_007D3140 {
    char pad_u1[0x30];
    G136T_007D3140* t;
    char pad_0x34[0x94 - 0x34];
    float sx, sy, sz;
    char pad_0xa0[0x1f8 - 0xa0];
    bool dirty;
    void F(const G136V3_007D3140* v);
};
#pragma code_seg(".text$007D3140")
void G136C_007D3140::F(const G136V3_007D3140* v)
{
    G136V3_007D3140 r;
    r.x = v->x; r.y = v->y; r.z = v->z; r.x *= sx; r.y *= sy; r.z *= sz;
    t->SetV(r.x, r.y, r.z);
    dirty = true;
}
#pragma code_seg()
