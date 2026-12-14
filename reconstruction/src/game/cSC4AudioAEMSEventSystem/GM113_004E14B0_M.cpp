struct G113D_004E14B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual unsigned Val(); };
struct G113E_004E14B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); virtual void vfn_0x14(); virtual G113D_004E14B0 *Data(); };
struct G113F_004E14B0 { float Set(float f); };
void __cdecl G113G_004E14B0(int v);
extern const float DAT_00a931c0;
struct G113S_004E14B0 { char pad_0xad[0x110]; float f110; char pad_0x114[0x11c-0x114]; G113F_004E14B0 f11c; char pad_0x11d[0x13c-0x11d]; float f13c; float f140;
  bool DoEvent(G113E_004E14B0 *e); };
#pragma code_seg(".text$004E14B0")
bool G113S_004E14B0::DoEvent(G113E_004E14B0 *e)
{
    if (e->Type() == 0x2a5b69c0) {
        float v = (float)e->Data()->Val() * 0.0009765625f;
        f13c = v;

        G113G_004E14B0((int)(f11c.Set(f140 * f110 * v) * DAT_00a931c0));
    }
    return false;
}
#pragma code_seg()
