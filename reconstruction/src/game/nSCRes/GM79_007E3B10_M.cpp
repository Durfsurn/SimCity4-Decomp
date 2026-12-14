struct Ar79_007E3B10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual int Val(); };
struct Bl79_007E3B10 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void Do(void *x, int v); void Parse(void *x, Ar79_007E3B10 *a); };
#pragma code_seg(".text$007E3B10")
void Bl79_007E3B10::Parse(void *x, Ar79_007E3B10 *a)
{
    Do(x, a->Val());
}
#pragma code_seg()
