struct G82S_00566F00 {
  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual bool Ver(unsigned short *v);
};
struct G82_00566F00 {
    bool Inner(G82S_00566F00 *s);
    bool Read(G82S_00566F00 *s);
};
#pragma code_seg(".text$00566F00")
bool G82_00566F00::Read(G82S_00566F00 *s)
{
    unsigned short ver;
    s->Ver(&ver);
    if (ver != 2) return false;
    return Inner(s);
}
#pragma code_seg()
