struct G129_I_004C7CE0 {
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
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void Q(int a, int* o1, int* o2);
};
extern G129_I_004C7CE0* DAT_00b43da4;
bool __cdecl G129_Callee_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C7CE0")
bool G129_F_004C7CE0(int a1, int a2, bool a3, int a4)
{
    int o1, o2;
    DAT_00b43da4->Q(a4, &o1, &o2);
    if (a3) return G129_Callee_004C6BF0(a1, a2, o1);
    return true;
}
#pragma code_seg()
