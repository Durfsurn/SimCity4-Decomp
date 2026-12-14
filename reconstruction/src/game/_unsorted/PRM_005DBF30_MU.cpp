//@@block 005DBF30
struct K5db_005DBF30 { unsigned t, g, i; };
struct S5db_005DBF30 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual char Exists(K5db_005DBF30 *k);
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual int Read(K5db_005DBF30 *k, unsigned *v, unsigned *sz);
};
#pragma code_seg(".text$005DBF30")
unsigned __cdecl FUN_005dbf30_005DBF30(S5db_005DBF30 *s)
{
    K5db_005DBF30 k;
    k.t = 0xea3ff4f5;
    k.i = 0xea3ff4f5;
    unsigned v = 0;
    unsigned sz = 4;
    k.g = 0xea3ff506;
    if (s->Read(&k, &v, &sz) != -1)
    {
        return v;
    }
    return s->Exists(&k) ? 0 : 0x41;
}
#pragma code_seg()
