struct G202V_00752520_00752520 { float x, y, z; unsigned char c0, c1, c2, c3; float u, v; int p, q; };
struct G202I_00752520_00752520 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void M(void* a, int b, void* c, int d);
};
extern unsigned DAT_00b4c754_00752520;
extern unsigned DAT_00b4c74c_00752520;
extern G202V_00752520_00752520* DAT_00b4c75c_00752520;
extern G202I_00752520_00752520* DAT_00b4c738_00752520;
extern void* DAT_00b4c7b8_00752520;


#pragma code_seg(".text$00752520")
void G202_00752520_00752520()
{
    for (unsigned i = 0; i < DAT_00b4c754_00752520; ) {
            DAT_00b4c75c_00752520[i].x = (float)(i % DAT_00b4c74c_00752520) * 16.0f;
            DAT_00b4c75c_00752520[i].z = (float)(i / DAT_00b4c74c_00752520) * 16.0f;
            DAT_00b4c75c_00752520[i].c2 = 0;
            DAT_00b4c75c_00752520[i].c1 = 0;
            DAT_00b4c75c_00752520[i].c0 = 0xff;
            DAT_00b4c75c_00752520[i].c3 = 0;
            DAT_00b4c75c_00752520[i].u = DAT_00b4c75c_00752520[i].x * 0.0125f;
            DAT_00b4c75c_00752520[i].v = DAT_00b4c75c_00752520[i].z * 0.0125f;
            DAT_00b4c75c_00752520[i].p = 0;
            DAT_00b4c75c_00752520[i].q = 0;
            i++;
    }
    {
    unsigned out = 0;
    unsigned k[3]; k[0] = 0x7ab50e44; k[1] = 0x891b0e1a; k[2] = 0x69efb7da;
    if (DAT_00b4c738_00752520 == 0) {
        DAT_00b4c7b8_00752520 = 0;
        return;
    }
    DAT_00b4c738_00752520->M(k, 1, &out, 8);
    DAT_00b4c7b8_00752520 = (void*)out;
    }
}
#pragma code_seg()

// submitted: noratheexplora
