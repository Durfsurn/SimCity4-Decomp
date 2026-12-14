struct Rng227_00761E70 { unsigned Next(unsigned a, unsigned b); };
extern char DAT_00b4d530[];
extern unsigned DAT_00b4d51c;
extern unsigned DAT_00b4d520;
extern unsigned DAT_00b0d7b4;
struct Svc227_00761E70 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4();
    virtual unsigned Get();
};
struct Rp227_00761E70 { Rp227_00761E70* next; Rp227_00761E70* prev; int f8, fc, f10; unsigned idx; unsigned acc; unsigned lim; };
struct Sh227_00761E70 { char pad_0xad[0xc]; Rp227_00761E70* head; char pad_0x10[0x38 - 0x10]; };
struct Sup227_00761E70 { char pad_0xad[4]; unsigned cnt; };
struct Vec227_00761E70 { Sh227_00761E70* beg; Sh227_00761E70* end; void Clear(); };
struct Rw227_00761E70 {
    char pad_0xad0[0x14]; Svc227_00761E70* svc; bool on;
    char pad_0x19[0x34 - 0x19]; Vec227_00761E70 vec;
    char pad_0x3c[0x78 - 0x3c]; bool st; int acc;
    char pad_0x80[0xa0 - 0x80]; unsigned thr;
    char pad_0xa4[0xb4 - 0xa4]; Sup227_00761E70* sup;
    void Detect(); void Create();
    void Tick(unsigned d);
};
#pragma code_seg(".text$00761E70")
void Rw227_00761E70::Tick(unsigned d)
{
    if (!on) return;
    if (st) {
        acc += d;
        if ((unsigned)acc > 2000000) {
            st = false;
            vec.Clear();
            Detect();
            Create();
        }
    } else {
        if (svc->Get() > DAT_00b0d7b4 * DAT_00b0d7b4 / 10 + thr) {
            st = true;
            acc = 0;
        }
    }
    Sh227_00761E70* e = vec.end;
    for (Sh227_00761E70* s = vec.beg; s != e; s++) {
        Rp227_00761E70* h = s->head;
        for (Rp227_00761E70* r = h->next; r != h; r = r->next) {
            r->acc += d;
            if (r->acc >= r->lim) {
                r->idx++;
                r->lim = ((Rng227_00761E70*)DAT_00b4d530)->Next(DAT_00b4d520, DAT_00b4d51c);
                r->acc = 0;
                if (r->idx >= sup->cnt) r->idx = 0;
            }
        }
    }
}
#pragma code_seg()
