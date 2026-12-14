struct G22Sm { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void Cnt(int n); virtual void u0(); virtual void u1(); virtual void Put(int v); };
struct G22Vec { int *b; int *e; };
#pragma code_seg(".text$005DAD50")
G22Sm &__cdecl G22Out(G22Sm &s, G22Vec &v)
{
    s.Cnt(v.e - v.b);
    int n = v.e - v.b;
    for (int i = 0; i < n; i++)
        s.Put(v.b[i]);
    return s;
}
#pragma code_seg()
