struct T5E_005ED840 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void s(int, float); };
struct C5E_005ED840 { char pad_u1[0x6c]; int a6c; char pad_0x70[0x88-0x70]; float a88; char pad_0x8c[0x9c-0x8c]; T5E_005ED840* t; void M(float x); };
#pragma code_seg(".text$005ED840")
void C5E_005ED840::M(float x)
{
    a88 = x;
    if (t) t->s(a6c, x);
}
#pragma code_seg()
// submitted: noratheexplora
