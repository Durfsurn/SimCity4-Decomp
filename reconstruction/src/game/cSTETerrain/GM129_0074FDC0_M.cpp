struct G129_L_0074FDC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c(void (__cdecl *cb)(), int a);
};
struct G129_O_0074FDC0 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release();
    int pad[1];
    int f8;
    G129_O_0074FDC0* Ctor(unsigned a, unsigned b);
};
struct G129_M_0074FDC0 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual int vfn_0x44(G129_L_0074FDC0** o, int* p);
};
extern G129_M_0074FDC0* DAT_00b4bc40;
void __cdecl G129_Init_0074FB60();
void* __cdecl G129_Alloc_005E55E0(unsigned n);
void __cdecl G129_Cb_0074FC70();
#pragma code_seg(".text$0074FDC0")
void G129_F_0074FDC0()
{
    if (DAT_00b4bc40) {
        G129_Init_0074FB60();
        G129_L_0074FDC0* l = 0;
        void* m = G129_Alloc_005E55E0(0x14);
        G129_O_0074FDC0* o = m ? ((G129_O_0074FDC0*)m)->Ctor(0x6534284a, 0x6a01fc2a) : 0;
        o->AddRef();
        if (DAT_00b4bc40->vfn_0x44(&l, &o->f8)) {
            l->vfn_0x1c(G129_Cb_0074FC70, 0);
            l->Release();
        }
        o->Release();
    }
}
#pragma code_seg()
