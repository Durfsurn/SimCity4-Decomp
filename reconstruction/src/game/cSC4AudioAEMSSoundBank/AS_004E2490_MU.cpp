struct G118F_004E2490_004E2490 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual unsigned Size();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool Read(void *buf, unsigned n);
};
struct G118V_004E2490_004E2490 {
    unsigned char *b, *e;
    void resize(unsigned n, const unsigned char &v);
    unsigned char &operator[](unsigned i) { return b[i]; }
};
struct G118C_004E2490_004E2490 {
    char pad_0xad[8];
    G118V_004E2490_004E2490 v;
    bool Load(G118F_004E2490_004E2490 *f);
};
#pragma code_seg(".text$004E2490")
bool G118C_004E2490_004E2490::Load(G118F_004E2490_004E2490 *f)
{
    if (!f)
    {
        return false;
    }
    unsigned n = f->Size();
    v.resize(n, (unsigned char)0);
    unsigned char *p = &v[0];
    bool nc1 = f->Read(p, f->Size());
    return nc1;
}
#pragma code_seg()
