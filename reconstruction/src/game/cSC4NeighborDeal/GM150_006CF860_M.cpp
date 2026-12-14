struct G150D_006CF860 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual unsigned Id();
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
    virtual __int64 Amount();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual bool Flag(int f);
};
struct G150N_006CF860 { G150N_006CF860* next; G150N_006CF860* prev; G150D_006CF860* d; };
struct G150T_006CF860 {
    char pad_0xad[0x20]; G150N_006CF860* head;
    __int64 Total();
};
#pragma code_seg(".text$006CF860")
__int64 G150T_006CF860::Total()
{
    __int64 sum = 0;
    for (G150N_006CF860* n = head->next; n != head; n = n->next) {
        G150D_006CF860* d = n->d;
        if (!d->Flag(0x3d)) {
            switch (d->Id()) {
            case 0x4773ffe1:
            case 0x4773ffe3:
            case 0x4773ffe5:
                sum += d->Amount();
            }
        }
    }
    return sum;
}
#pragma code_seg()
