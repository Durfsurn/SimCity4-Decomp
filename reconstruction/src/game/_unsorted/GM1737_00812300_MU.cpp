struct O { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual int Type(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vpadc_0_00812300(); virtual unsigned A38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual unsigned A4C(); };
struct W { char pad_0xad[0xc]; void *q; };
struct C { char pad_0xad[0x10]; void *x; char pad_0xad2[0x34]; W *w; bool F(O *o); void G_00812300(void *, unsigned *); };
#pragma code_seg(".text$00812300")
bool C::F(O *o)
{
    if (o->Type() == 0x5738692f && x && w && w->q)
    {
        unsigned v[3];
        v[0] = o->A38();
        v[1] = o->A4C();
        v[2] = v[1] ? v[1] / v[1] : 0x32;
        if (v[1] && 100 < v[2]) v[2] = 100;

        G_00812300(w->q, v);
    }
    return true;
}
#pragma code_seg()
