struct G95S_00679E00 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void Fmt(const char *f, ...);
    char *b, *e;
};
extern const char DAT_00aaec04[];
#pragma code_seg(".text$00679E00")
void __cdecl G95D_00679E00(double d, G95S_00679E00 *s)
{
    s->Fmt(DAT_00aaec04, d);
    int n = s->e - s->b;
    int i = 0;
    if (n > 0) {
        char *p = *(char * volatile *)&s->b;
        do {
            if (p[i] == ',') { p[i] = '.'; return; }
            i++;
        } while (i < n);
    }
}
#pragma code_seg()
