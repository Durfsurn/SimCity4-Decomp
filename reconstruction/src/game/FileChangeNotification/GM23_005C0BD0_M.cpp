struct GM23S { virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8();virtual void vfn_0xc();virtual void vfn_0x10();virtual void vfn_0x14();virtual void vfn_0x18();virtual void vfn_0x1c();virtual void vfn_0x20();virtual void vfn_0x24();virtual void vfn_0x28();virtual void vfn_0x2c();virtual void vfn_0x30();virtual void vfn_0x34(); virtual void V(void *); };
struct GM23T { bool F(GM23S *s); };
#pragma code_seg(".text$005C0BD0")
bool GM23T::F(GM23S *s)
{
    s->V(this);
    return true;
}
#pragma code_seg()
