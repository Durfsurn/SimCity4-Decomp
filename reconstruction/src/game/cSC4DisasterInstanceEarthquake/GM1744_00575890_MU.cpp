//@@block 00575890
struct G1350_V2_00575890 { float x, z; };
struct G1350_V3_00575890 { float x, y, z; };
struct G1350_Xf_00575890 {
    unsigned char cnt; unsigned char flags; float m[9]; G1350_V3_00575890 pos; float s;
    __forceinline G1350_Xf_00575890() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; pos.x = 0.0f; pos.y = 0.0f; pos.z = 0.0f; flags = 0; cnt = 0;
    }
};
struct G1350_Fx_00575890 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void Start(int); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void SetXform(G1350_Xf_00575890*); };
struct G1350_Mgr_00575890 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual bool Create(unsigned, G1350_Fx_00575890**); };
struct G1350_Alt_00575890 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual float GetAlt(float, float);
};
struct P3_00575890 { float x, y, z; __forceinline P3_00575890() {} };
struct P3b_00575890 { float x, y, z; __forceinline P3b_00575890(const G1350_V2_00575890 *v) : x(v->x), z(v->z) {} };
struct G1350_Quake_00575890 { char pad_0xad[0x1c]; G1350_Alt_00575890* m1c; G1350_Mgr_00575890* m20; void CreateParticleEffect(unsigned, const G1350_V2_00575890*, bool, G1350_Fx_00575890**); };
#pragma code_seg(".text$00575890")
void G1350_Quake_00575890::CreateParticleEffect(unsigned id, const G1350_V2_00575890* pt, bool keep, G1350_Fx_00575890** out)
{
    *out = 0;
    if (m20->Create(id, out))
    {
        P3b_00575890 p(pt);
        G1350_Xf_00575890 xf;
        xf.pos.y = m1c->GetAlt(p.x, p.z);
        xf.pos.x = p.x;
        xf.pos.z = p.z;

        xf.flags |= 1;
        xf.cnt++;
        (*out)->SetXform(&xf);
        (*out)->Start(0);
        if (!keep)
        {
            (*out)->Release();
            *out = 0;
        }
    }
}
#pragma code_seg()
