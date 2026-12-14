void __cdecl RZSTLFree_004CA090(void *p);
struct IS4CA_004CA090 { virtual void f(); };
struct RZ4CA_004CA090 : IS4CA_004CA090 {
    char *b, *e, *c;
    ~RZ4CA_004CA090() { if (b) RZSTLFree_004CA090(b); }
};
struct SL4CA_004CA090 : RZ4CA_004CA090 {
    int t, g, i, pad;
    SL4CA_004CA090(int a, int b, int c);
};
struct P4CA_004CA090 { unsigned w; unsigned a; void *c; };
bool __cdecl G128F4CA_004CA090(unsigned w, unsigned a, void *c);
struct App4CA_004CA090 {
    virtual void v00_004CA090(); virtual void v01_004CA090(); virtual void v02_004CA090(); virtual void v03_004CA090();
    virtual void v04_004CA090(); virtual void v05_004CA090(); virtual void v06_004CA090(); virtual void v07_004CA090();
    virtual void v08_004CA090(); virtual void v09_004CA090(); virtual void v0a_004CA090(); virtual void v0b_004CA090();
    virtual void v0c_004CA090(); virtual void v0d_004CA090(); virtual void v0e_004CA090(); virtual void v0f_004CA090();
    virtual void v10_004CA090(); virtual void v11_004CA090(); virtual void v12_004CA090(); virtual void v13_004CA090();
    virtual void v14_004CA090(); virtual void v15_004CA090(); virtual void v16_004CA090(); virtual void v17_004CA090();
    virtual bool Query(unsigned char **a, int b, int c, int d, bool *res, int e);
};
extern App4CA_004CA090 *gApp4CA_004CA090;
#pragma code_seg(".text$004CA090")
bool __cdecl SetOrGetWaterBuildingPumpCondition_004CA090(unsigned a1, unsigned a2, bool query, unsigned char **a4)
{
    if (query) {
        bool res = false;
        if (gApp4CA_004CA090->Query(a4, 0, 0, 0, &res, 0)) {
            if (res) {
                SL4CA_004CA090 s(0xea5524eb, 0xa5d4f43, 1);
                return G128F4CA_004CA090(a1, a2, &s);
            } else {
                SL4CA_004CA090 s(0xea5524eb, 0x2a5d4f3b, 1);
                return G128F4CA_004CA090(a1, a2, &s);
            }
        }
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
