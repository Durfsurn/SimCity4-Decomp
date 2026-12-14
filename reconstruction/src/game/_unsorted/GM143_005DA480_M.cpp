struct G143W_005DA480 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void PutByte(unsigned char v);
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void PutInt(unsigned v);
    virtual void PutInt2(unsigned v);
};
struct G143D_005DA480 { unsigned char b; unsigned char pad_0xad[3]; unsigned a, c, d, e, f, g, h; };
#pragma code_seg(".text$005DA480")
G143W_005DA480 &__cdecl G143Out_005DA480(G143W_005DA480 &s, const G143D_005DA480 &v)
{
    s.PutByte(v.b);
    s.PutInt(v.a);
    s.PutInt(v.c);
    s.PutInt2(v.d);
    s.PutInt(v.e);
    s.PutInt(v.f);
    s.PutInt(v.g);
    s.PutInt(v.h);
    return s;
}
#pragma code_seg()
