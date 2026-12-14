struct G102N_P_006958E0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();  virtual float A(); virtual float B(); };
struct G102N_006958E0 {
    char pad_0xad[0x70]; G102N_P_006958E0* p;
    int Free();
};
#pragma code_seg(".text$006958E0")
int G102N_006958E0::Free() {
    int r = (int)(p->A() - p->B());
    if (r < 0) r = 0;
    return r;
}
#pragma code_seg()
