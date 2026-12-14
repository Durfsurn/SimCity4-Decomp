struct G101A_00691030 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual int vfn_0x18(); };
struct G101B_00691030 { void F690e80(int v); void Funding(G101A_00691030 *o); };
#pragma code_seg(".text$00691030")
void G101B_00691030::Funding(G101A_00691030 *o)
{
    if (o)
        F690e80(o->vfn_0x18());
}
#pragma code_seg()
