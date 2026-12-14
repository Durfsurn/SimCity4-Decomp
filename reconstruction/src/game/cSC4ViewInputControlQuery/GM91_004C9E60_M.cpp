struct G91Q_004C9E60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void Get(int *out); };
bool __cdecl G91F_004C7690(int a, int b, int c, int x, int y);
#pragma code_seg(".text$004C9E60")
bool __cdecl G91_004C9E60(int a, int b, int c, G91Q_004C9E60 *p)
{
    int v[4];
    if (p) {
        p->Get(v);
        return G91F_004C7690(a, b, c, v[0], v[1]);
    }
    return false;
}
#pragma code_seg()
