struct G149Q_004C8880 {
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
    virtual bool Query(int what, int* out1, int a, int b, int c, int* out2);
};
extern G149Q_004C8880* DAT_00b43d94;
bool __cdecl G149Set_004c6ca0(int a, int b, int pct);
#pragma code_seg(".text$004C8880")
bool G149WaterPct_004C8880(int a1, int a2, int a3, int a4)
{
    if ((char)a3) {
        int v;
        if (DAT_00b43d94->Query(a4, &a3, 0, 0, 0, &v)) {
            if (a3 != 0)
                return G149Set_004c6ca0(a1, a2, (unsigned)(v * 100) / (unsigned)a3);
            return G149Set_004c6ca0(a1, a2, 0);
        }
        return false;
    }
    return true;
}
#pragma code_seg()
