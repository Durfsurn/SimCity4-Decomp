struct I581C50_00581C50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(unsigned char x); virtual void vfn_0x18(); virtual void vfn_0x1c(int x); virtual void vfn_0x20(); virtual void vfn_0x24(int x); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(int x); };
struct C581C50_00581C50 { char pad_0xad[0xc]; int f0c; unsigned char f10; unsigned char f11; char pad_u1[2]; int f14; void M(I581C50_00581C50 *o); };
#pragma code_seg(".text$00581C50")
void C581C50_00581C50::M(I581C50_00581C50 *o)
{
    o->vfn_0x1c(0);
    o->vfn_0x24(f0c);
    o->vfn_0x14(f10);
    o->vfn_0x14(f11);
    o->vfn_0x30(f14);
}
#pragma code_seg()
