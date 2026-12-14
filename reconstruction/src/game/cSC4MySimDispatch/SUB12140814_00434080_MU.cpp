struct IUnk434_00434080 {
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct ISim434_00434080 : IUnk434_00434080 {
    virtual void d03_00434080(); virtual void d04_00434080(); virtual void d05_00434080(); virtual void d06_00434080();
    virtual void d07_00434080(); virtual void d08_00434080(); virtual void d09_00434080(); virtual void d0a_00434080();
    virtual void d0b_00434080(); virtual void d0c_00434080(); virtual void S34(int);
    virtual void d0e_00434080(); virtual void d0f_00434080(); virtual void d10_00434080(); virtual void d11_00434080();
    virtual void d12_00434080(); virtual void d13_00434080(); virtual void d14_00434080(); virtual void d15();
    virtual void d16(); virtual void d17_00434080(); virtual void d18_00434080(); virtual void d19_00434080();
    virtual void d1a_00434080(); virtual void d1b_00434080(); virtual void d1c_00434080(); virtual void d1d_00434080();
    virtual void d1e_00434080(); virtual void d1f_00434080(); virtual void d20_00434080(); virtual void d21_00434080();
    virtual void d22_00434080(); virtual void d23_00434080(); virtual void d24_00434080(); virtual void d25_00434080();
    virtual void d26_00434080(); virtual void d27_00434080(); virtual void SA0(void *);
};
struct Track434_00434080 {
    IUnk434_00434080 *m0_00434080;
    float m4, m8;
    int mC_00434080, m10_00434080, m14_00434080, m18_00434080;
    bool m1c_00434080, m1d_00434080;
    int m20_00434080, m24_00434080;
    Track434_00434080() : m0_00434080(0), mC_00434080(-1), m10_00434080(-1), m14_00434080(-1), m18_00434080(-1),
                 m1c_00434080(true), m1d_00434080(false), m20_00434080(0), m24_00434080(0) { m4 = -16.0f; m8 = -16.0f; }
    Track434_00434080 &operator=(const Track434_00434080 &o);
};
struct List434_00434080 { void clear(); };
struct Disp434_00434080 {
    char pad_u1[8];
    char m8[0x34 - 8];
    int m34;
    char pad_0x38[0x40 - 0x38];
    int m40, m44, m48;
    char pad_0x4c[0x50 - 0x4c];
    int m50;
    char pad_0x54[0x5c - 0x54];
    Track434_00434080 m5c;
    Track434_00434080 m84;
    Track434_00434080 mac;
    char pad_0xd4[0x118 - 0xd4];
    IUnk434_00434080 *m118;
    char pad_0x11c[0x160 - 0x11c];
    List434_00434080 m160;

    bool Untrack_00434080();
    void Notify(unsigned id, unsigned o, unsigned n, unsigned z);
    void Reset2_00434080();
    bool Reset();
};
#pragma code_seg(".text$00434080")
bool Disp434_00434080::Reset()
{
    Untrack_00434080();
    ISim434_00434080 *sim = 0;
    if (m118 && m118->QueryInterface(0xa9b40f05, (void **)&sim)) {
        sim->SA0(m8);
        sim->S34(0);
    }
    int old = m48;
    m48 = 0;
    if (old) {
        Notify(0x4bb2d020, old, 0, 0);
        m34++;
    }
    m160.clear();
    m5c = Track434_00434080();
    mac = Track434_00434080();
    m84 = Track434_00434080();
    if (m50 != 0xff)
        m34++;
    m50 = 0xff;
    m44 = m40;
    m40 = -1;
    if (m44 != -1) {
        Notify(0x4bb2cfc0, m44, -1, 0);
        m34++;
    }
    Reset2_00434080();
    if (m118) {
        IUnk434_00434080 *p = m118;
        m118 = 0;
        p->Release();
    }
    if (sim)
        sim->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
