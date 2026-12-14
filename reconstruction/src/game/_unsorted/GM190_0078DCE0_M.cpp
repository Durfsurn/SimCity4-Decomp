struct G190_I_0078DCE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void M(int,int,int); };
G190_I_0078DCE0* FUN_00913c46();
struct G190_S_0078DCE0 {
    bool F(int a, int *m);
};
#pragma code_seg(".text$0078DCE0")
bool G190_S_0078DCE0::F(int a, int *m)
{
    if (m[0] == 3 && m[1] == 0x287259f6) {
        FUN_00913c46()->M(0xf, a, m[2]);
        return true;
    }
    return false;
}
#pragma code_seg()
