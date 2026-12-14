struct G141S_006C0370 {
    virtual int vfn_0x0(); virtual int vfn_0x4(); virtual int vfn_0x8(); virtual int vfn_0xc(); virtual int vfn_0x10(); virtual int vfn_0x14(); virtual int vfn_0x18();
    virtual void W1(int);
    virtual int vfn_0x20();
    virtual void W2(unsigned);
    virtual int vfn_0x28(); virtual int vfn_0x2c(); virtual int vfn_0x30(); virtual int vfn_0x34(); virtual int vfn_0x38(); virtual int vfn_0x3c(); virtual int vfn_0x40();
    virtual int vfn_0x44();
    virtual char Ok();
};
struct G141N_006C0370 { G141N_006C0370* next; G141N_006C0370* prev; int val; };
void G141WrItem_006C0370(G141S_006C0370* s, int v);
struct G141BU_006C0370 {
    char pad_0xad[0x18];
    G141N_006C0370* head;
    char Write(G141S_006C0370* s);
};
#pragma code_seg(".text$006C0370")
char G141BU_006C0370::Write(G141S_006C0370* s) {
    s->W1(1);
    unsigned n = 0;
    for (G141N_006C0370* p = head->next; p != head; p = p->next) ++n;
    s->W2(n);
    for (G141N_006C0370* p = head->next; p != head; p = p->next)
        G141WrItem_006C0370(s, p->val);
    return !s->Ok();
}
#pragma code_seg()
