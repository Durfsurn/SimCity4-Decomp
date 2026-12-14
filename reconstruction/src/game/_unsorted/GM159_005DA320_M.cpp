struct G159_St_005DA320 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void R1(unsigned char*); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void R4(float*);
};
struct G159_V4_005DA320 { float x, y, z, w; void Rd(G159_St_005DA320* s) { s->R4(&x); s->R4(&y); s->R4(&z); s->R4(&w); } };
struct G159_D_005DA320 { unsigned char a, b; short pad; float f[3]; G159_V4_005DA320 v; };
#pragma code_seg(".text$005DA320")
G159_St_005DA320* __cdecl G159_Rd_005DA320(G159_St_005DA320* s, G159_D_005DA320* d)
{
    s->R1(&d->a);
    s->R1(&d->b);
    s->R4(&d->f[0]);
    s->R4(&d->f[1]);
    s->R4(&d->f[2]);
    d->v.Rd(s);
    return s;
}
#pragma code_seg()
