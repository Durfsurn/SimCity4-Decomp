struct G123_Grid_006F7A60 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual unsigned Size();
};
struct G123_Tgt_006F7A60 {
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
    virtual void Put(unsigned a, unsigned b);
};
struct G123_Sim_006F7A60 {
    char pad_0xad[0x7c];
    G123_Grid_006F7A60 *g[4];
    void GetCellEQByWealth(unsigned a1, unsigned a2, unsigned char w);
};
#pragma code_seg(".text$006F7A60")
void G123_Sim_006F7A60::GetCellEQByWealth(unsigned a1, unsigned a2, unsigned char w)
{
    unsigned y = a2 / g[0]->Size();
    unsigned x = a1 / g[0]->Size();
    unsigned char i = w - 1;
    ((G123_Tgt_006F7A60 *)g[i])->Put(x, y);
}
#pragma code_seg()
