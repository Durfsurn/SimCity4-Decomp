struct G66Q_O_005E5130 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual int A30();
    virtual int A34();
    virtual void d38();virtual void d3c();virtual void d40();virtual void d44();virtual void d48();virtual void d4c();virtual void d50();virtual void d54();virtual void d58();virtual void d5c();
    virtual int A60();
};
void __cdecl G66Q_Init_005E4FA0(G66Q_O_005E5130* o, int a, int b);
void __cdecl G66Q_Use_005E4D60(int a, int b, int c);
#pragma code_seg(".text$005E5130")
void __cdecl gm66_005E5130(G66Q_O_005E5130* o, int a, int b) {
    if (a) {
        if (o) {
            G66Q_Init_005E4FA0(o, a, b);
            G66Q_Use_005E4D60(o->A60(), o->A30(), o->A34());
        }
    }
}
#pragma code_seg()
