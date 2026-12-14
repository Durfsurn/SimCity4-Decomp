struct I86_0053CB50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(short *o); };
struct C86_0053CB50 { bool F_0055AAD0(I86_0053CB50 *p); bool M(I86_0053CB50 *p); };
#pragma code_seg(".text$0053CB50")
bool C86_0053CB50::M(I86_0053CB50 *p)
{
    short t;
    p->vfn_0x1c(&t);
    if (t != 1) return false;
    return F_0055AAD0(p);
}
#pragma code_seg()
