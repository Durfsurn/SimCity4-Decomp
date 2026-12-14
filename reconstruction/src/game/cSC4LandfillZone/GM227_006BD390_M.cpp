struct O227_006BD390 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void Rel();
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
    virtual void vfn_0x70();
    virtual void V74(void* a);
};
struct P227_006BD390 {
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
    virtual void vfn_0x70();
    virtual void V74(int a);
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual void vfn_0xc8();
    virtual void Vcc(int a);
};
struct Q227_006BD390 {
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
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual O227_006BD390* V8c();
};
struct E227_006BD390 { char pad_0xad[0xc]; bool c; bool d; char pad_0xe[0x14 - 0xe]; unsigned f14; unsigned f18; char pad_0x1c[0x20-0x1c];
    void M330(); };
extern int DAT_00b0d2b0;
struct Z227_006BD390 {
    char pad_0xad0[0x1c]; E227_006BD390* beg; E227_006BD390* end; char pad_0x24[0x29 - 0x24]; bool f29;
    char pad_0x2a[0x44 - 0x2a]; O227_006BD390* f44; char pad_0x48[0x5c - 0x48]; Q227_006BD390* f5c; char pad_0x60[0x64 - 0x60]; P227_006BD390* f64;
    bool Chk(); void Other(); int Calc(); void Fin(); void Notify(E227_006BD390* e);
    void Run(int* rem);
};
#pragma code_seg(".text$006BD390")
void Z227_006BD390::Run(int* rem)
{
    f29 = Chk();
    if (f29) {
        if (f44) {
            if (f5c) {
                O227_006BD390* o = f5c->V8c();
                if (o) o->V74(f44);
            }
            if (f44) {
                O227_006BD390* p = f44;
                f44 = 0;
                p->Rel();
            }
        }
    } else {
        Other();
    }
    int cap = Calc() * DAT_00b0d2b0;
    int r0 = *rem;
    int lim = (r0 > cap) ? cap : r0;
    for (E227_006BD390* e = beg; e != end; e++) {
        if (e->c) {
            e->M330();
            unsigned avail = e->f14 - e->f18;
            unsigned used = 0;
            if (avail && f29 && lim > 0) {
                used = (avail < (unsigned)lim) ? avail : (unsigned)lim;
                e->f18 += used;
                f64->V74(-(int)used);
                f64->Vcc(used);
            }
            *rem -= used;
            lim -= used;
            if (e->f18 == 0 && e->d) { e->d = false; Notify(e); }
            else if (e->f18 != 0 && !e->d) { e->d = true; Notify(e); }
        }
    }
    Fin();
}
#pragma code_seg()
