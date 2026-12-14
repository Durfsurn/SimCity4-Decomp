struct G202St_00619C90 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void R14(void *p);
    virtual void vfn_0x18();
    virtual void R1C(short *p);
    virtual void vfn_0x20();
    virtual void R24(void *p);
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool R48();
};
void __cdecl G202D_005E5620(void *p);
void *__cdecl G202N_005E55E0(unsigned);
struct G202E_00619C90 {
    unsigned char n;
    char pad_0xad[3];
    int a, b;
    char *arr;
    bool Read(G202St_00619C90 *s);
};
#pragma code_seg(".text$00619C90")
bool G202E_00619C90::Read(G202St_00619C90 *s)
{
    short ver;
    s->R1C(&ver);
    if (ver != 2) return false;
    if (arr) {
        G202D_005E5620(arr);
        arr = 0;
    }
    s->R14(this);
    s->R14(&a);
    s->R24(&b);
    if (n != 0) {
        arr = (char *)G202N_005E55E0(n << 3);
        unsigned char i = 0;
        while (i < n) {
            s->R14(arr + i * 8);
            s->R24(arr + i * 8 + 4);
            i++;
        }
    }
    return !s->R48();
}
#pragma code_seg()
