struct G149Deal_006CF8D0 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual unsigned GetType();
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
    virtual long long GetAmount();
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
    virtual bool Check(int what);
};
struct G149Node_006CF8D0 { G149Node_006CF8D0* next; G149Node_006CF8D0* prev; G149Deal_006CF8D0* d; };
struct G149Nb_006CF8D0 {
    char pad_0xad[0x20];
    G149Node_006CF8D0* head;
    long long Total();
};
#pragma code_seg(".text$006CF8D0")
long long G149Nb_006CF8D0::Total()
{
    long long sum = 0;
    for (G149Node_006CF8D0* n = head->next; n != head; n = n->next) {
        G149Deal_006CF8D0* d = n->d;
        if (!d->Check(0x3d)) {
            switch (d->GetType()) {
            case 0x4773ffe0:
            case 0x4773ffe2:
            case 0x4773ffe4:
                sum += d->GetAmount();
            }
        }
    }
    return sum;
}
#pragma code_seg()
