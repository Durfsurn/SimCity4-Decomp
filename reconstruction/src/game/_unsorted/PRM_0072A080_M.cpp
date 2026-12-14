struct G334O_0072A080 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
  virtual unsigned char M2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual bool M40(unsigned v); virtual bool M44(unsigned v); };
struct G334_0072A080 { char pad_0xad[8]; unsigned f8; unsigned fc; int f10; char Fn_0072A080(G334O_0072A080 *o); };
#pragma code_seg(".text$0072A080")
char G334_0072A080::Fn_0072A080(G334O_0072A080 *o)
{
    if (!(o->M44(f8)))
    {
        return false;
    }
    if (!(o->M40(fc)))
    {
        return false;
    }
    else
    {
        return o->M2c() <= f10;
    }
}
#pragma code_seg()
