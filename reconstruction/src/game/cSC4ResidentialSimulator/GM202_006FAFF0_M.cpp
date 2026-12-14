struct G202O_006FAFF0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void* Native();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual bool Active(unsigned x);
};
struct G202N_006FAFF0 { G202N_006FAFF0* next; G202N_006FAFF0* prev; G202O_006FAFF0* occ; };
struct G202D_006FAFF0 { char pad_0xad[0x44]; char flag; char pad_0xad2[3]; int when; };
struct G202V_006FAFF0 {
    G202N_006FAFF0** b; G202N_006FAFF0** e;
    unsigned size() const { return e - b; }
    G202N_006FAFF0*& at(unsigned i) { return b[i]; }
};
struct G202T3_006FAFF0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual unsigned Now(); };
struct G202T2_006FAFF0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual G202T3_006FAFF0* Get(); };
struct G202T1_006FAFF0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual G202T2_006FAFF0* Get(); };
bool G202Q_005FD480(void* o, unsigned id, unsigned* out);
struct G202S_006FAFF0 {
    char pad_0xad[0x18];
    G202T1_006FAFF0* t;
    bool Upd_006FA280(G202O_006FAFF0* o, G202D_006FAFF0* d, unsigned a, unsigned b);
    void Begin_006F84C0(G202D_006FAFF0* d, G202O_006FAFF0* o);
    void End_006F8570(G202D_006FAFF0* d, int n);
    void Strike(G202D_006FAFF0* d, G202V_006FAFF0* v, unsigned p3, unsigned p4, unsigned p5);
};
#pragma code_seg(".text$006FAFF0")
void G202S_006FAFF0::Strike(G202D_006FAFF0* d, G202V_006FAFF0* v, unsigned p3, unsigned p4, unsigned p5)
{
    bool any = false;
    int cnt = 0;
    unsigned i = 0;
    while (i < v->size()) {
        G202N_006FAFF0* head = v->at(i);
        for (G202N_006FAFF0* n = head->next; n != head; n = n->next) {
            G202O_006FAFF0* o = n->occ;
            if (o->Active(p5)) {
                if (Upd_006FA280(o, d, p3, p4)) any = true;
                unsigned x = 0;
                void* nat = o->Native();
                bool on = false;
                if (G202Q_005FD480(nat, 0xeaa69f83, &x)) on = x > 0;
                if (on) {
                    cnt++;
                    if (any) Begin_006F84C0(d, o);
                }
            }
        }
        i++;
    }
    if (any && d->flag && cnt == 0)
        End_006F8570(d, t->Get()->Get()->Now() - d->when);
}
#pragma code_seg()
