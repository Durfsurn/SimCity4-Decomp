struct G116_Src_004C5310 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void Get(int *out);
};
bool __cdecl G116_Callee_004C3D70(int a, int b, int c, int d, int e);
#pragma code_seg(".text$004C5310")
bool __cdecl G116_F_004C5310(int a, int b, int c, G116_Src_004C5310 *p)
{
    if (p) {
        int v[4];
        p->Get(v);
        return G116_Callee_004C3D70(a, b, c, v[0], v[1]);
    }
    return false;
}
#pragma code_seg()
