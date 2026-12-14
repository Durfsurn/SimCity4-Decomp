struct G16Str { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void Set(const void *s); };
struct G16LC { int a; int b; int pad; int c; void GetName(G16Str *out); };
#pragma code_seg(".text$004777F0")
void G16LC::GetName(G16Str *out)
{
    out->Set(&c);
}
#pragma code_seg()
