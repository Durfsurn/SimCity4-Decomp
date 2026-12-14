struct S_006CE4E0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(unsigned short *p);
    virtual void vfn_0x20(unsigned *p);
    virtual void vfn_0x24(unsigned *p);
    virtual void vfn_0x28(float *p);
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool Fail();
};
struct Sub_006CE4E0 { int x; void Rd(S_006CE4E0 *s); };
struct W_006CE4E0 { int x, y; void Set(unsigned v); };
struct D_006CE4E0 {
    int vt; Sub_006CE4E0 s4; int pad8[5];
    unsigned f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48;
    float f4c; int f50;
    W_006CE4E0 w54, w5c, w64, w6c;
    unsigned f74;
    bool Read(S_006CE4E0 *s);
};
#pragma code_seg(".text$006CE4E0")
bool D_006CE4E0::Read(S_006CE4E0 *s)
{
    unsigned short ver;
    unsigned a;
    unsigned b;
    s->vfn_0x1c(&ver);
    s->vfn_0x24(&a);
    f1c = a;
    s->vfn_0x20(&f20);
    s->vfn_0x20(&f24);
    s->vfn_0x20(&f30);
    s->vfn_0x20(&f44);
    s->vfn_0x28(&f4c);
    s->vfn_0x20(&f74);
    s->vfn_0x20(&f28);
    s->vfn_0x20(&f2c);
    s->vfn_0x20(&f34);
    s->vfn_0x20(&f3c);
    s->vfn_0x20(&f44);
    s->vfn_0x24(&b);
    w64.Set(b);
    s->vfn_0x24(&b);
    w54.Set(b);
    s->vfn_0x24(&b);
    w5c.Set(b);
    s4.Rd(s);
    if (ver > 4) {
        s->vfn_0x24(&b);
        w6c.Set(b);
    }
    return !s->Fail();
}
#pragma code_seg()

