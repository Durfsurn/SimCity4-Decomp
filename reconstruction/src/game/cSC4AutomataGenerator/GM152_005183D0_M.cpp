struct G152St_005183D0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void W16(unsigned short v); virtual void W4(int n);
    virtual void vfn_0x20(); virtual void W24(int v); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void W30(int v);
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual char Fin(); };
struct G152A_005183D0 {
    char pad_0xad[0x74]; int f74; unsigned short f78; char pad_u1[2]; int f7c; unsigned short f80; char pad_0x82[0x8c-0x82]; int f8c; int f90;
    void Fn_00517FD0(G152St_005183D0 *s);
    bool Write(G152St_005183D0 *s);
};
#pragma code_seg(".text$005183D0")
bool G152A_005183D0::Write(G152St_005183D0 *s)
{
    s->W4(4);
    Fn_00517FD0(s);
    s->W30(f74);
    s->W16(f78);
    s->W30(f7c);
    s->W16(f80);
    s->W24(f8c);
    s->W24(f90);
    return s->Fin() == 0;
}
#pragma code_seg()
