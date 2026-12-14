struct G212_V3_004F0480_004F0480 { float a, b, c; G212_V3_004F0480_004F0480(float x, float y, float z) : a(x), b(y), c(z) {} };
struct G212_O_004F0480_004F0480 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void Set(G212_V3_004F0480_004F0480* v); };
struct G212_D_004F0480_004F0480 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
  virtual void Post(unsigned msg, G212_O_004F0480_004F0480* o, G212_V3_004F0480_004F0480* v, int z); };
extern float DAT_00b21a1c_004F0480;
struct G212_C_004F0480_004F0480 { char pad_0xad[0x20]; G212_D_004F0480_004F0480* d; void F(G212_O_004F0480_004F0480* o); };
#pragma code_seg(".text$004F0480")
void G212_C_004F0480_004F0480::F(G212_O_004F0480_004F0480* o)
{
    if (o) {
        G212_V3_004F0480_004F0480 v(DAT_00b21a1c_004F0480, DAT_00b21a1c_004F0480, DAT_00b21a1c_004F0480);
        o->Set(&v);
        d->Post(0x49e4ce85, o, &v, 0);
    }
}
#pragma code_seg()
