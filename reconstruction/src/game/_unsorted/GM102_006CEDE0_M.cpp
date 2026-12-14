struct G102H_C_006CEDE0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual int M(int a, int b, int c);
};
char __cdecl G102H_6ce920(int a, int b, int* l1, int* l2, G102H_C_006CEDE0** l0, int* pa, int* pb);
struct G102H_006CEDE0 {
    int Find(int a, int b, int c);
};
#pragma code_seg(".text$006CEDE0")
int G102H_006CEDE0::Find(int a, int b, int c) {
    G102H_C_006CEDE0* l0 = 0; int l1, l2;
    if (G102H_6ce920(b, c, &l2, &l1, &l0, &b, &c))
        return l0->M(a, b, c);
    return 0;
}
#pragma code_seg()
