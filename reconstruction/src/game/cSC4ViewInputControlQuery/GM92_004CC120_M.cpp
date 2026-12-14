struct G92R_004CC120 { int a, b, c, d; };
struct G92A_004CC120 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void V2c(G92R_004CC120 *);  };
bool __cdecl G92F_004CADE0(int, int, int, int, int);
#pragma code_seg(".text$004CC120")
bool __cdecl G92M_004CC120(int a1, int a2, int a3, G92A_004CC120 *o)
{
    if (o) {
        G92R_004CC120 r;
        o->V2c(&r);
        return G92F_004CADE0(a1, a2, a3, r.a, r.b);
    }
    return false;
}
#pragma code_seg()
