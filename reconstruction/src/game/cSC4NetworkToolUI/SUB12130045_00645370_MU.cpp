//@@block 00645370
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Hl745_00645370 { V1 V1 virtual void f2(); virtual int f3(); };
struct Lay745_00645370 { V16 virtual void f16(int); };
struct Occ745_00645370 {
    V1 V1 V1 virtual Lay745_00645370 *f3();
    V16 V16 V4 V1 virtual void f41(unsigned);
    V1 V1 virtual void f44(char);
};
struct Net745_00645370 {
    V4 V1 virtual void f5();
    V4 V4 virtual char f14(); V1 virtual void f16(); virtual void f17(); V1
    virtual void f19(bool, bool, bool, int); virtual int f20(); V1 virtual void f22(void *);
    V4 V4 V1 virtual void f32(int); V1 virtual void f34(int);
    V4 V1 V1 virtual char f41(int *);
    V4 V1 V1 V1 virtual void f49();
};
struct Snd745_00645370 { V4 V4 V1 V1 V1 virtual void f11(int, int, int, int, int); };
struct Bud745_00645370 { V4 V4 virtual char f8(__int64); };
struct Sim745_00645370 { V4 V1 virtual char f5(int, int, int, int); };
struct Tv745_00645370 { V4 V4 V1 V1 virtual void f10(bool); };
struct City745_00645370 { V64 V16 V16 V4 V4 V1 V1 V1 virtual void f107(); };
extern Bud745_00645370 *DAT_00b43d64_00645370;
extern Sim745_00645370 *DAT_00b43d8c_00645370;
extern City745_00645370 *DAT_00b43cec_00645370;
extern int DAT_00aa9048_00645370[];
Tv745_00645370 *FUN_00602160_00645370();
struct Tool745_00645370 {
    char pad_0xad[0x14]; Net745_00645370 *f14; Snd745_00645370 *f18; Occ745_00645370 *f1c; char pad_0xad20[5]; char f25; char pad_0xad26[3]; bool f29; char pad2a; bool f2b;
    char pad_0x2c[0x44 - 0x2c]; char f44[0x20]; int f64; char pad_0xad68[8]; int f70; char pad_0xad74[0xc]; int f80; char pad_0x84[0x130 - 0x84]; Hl745_00645370 *f130;
    void F();
};
#pragma code_seg(".text$00645370")
void Tool745_00645370::F()
{
    Hl745_00645370 *h;
    if (f25)
    {
        h = f130;
        if (h)
        {
            f1c->f3()->f16(h->f3());
            Hl745_00645370 *h2 = f130;
            if (h2)
            {
                f130 = 0;
                h2->f2();
            }
        }
        Bud745_00645370 *bud = DAT_00b43d64_00645370;
        char fail = bud->f8((unsigned)f14->f20()) == 0;
        f1c->f44(fail == 0);
        f25 = 0;
        if (!fail)
        {
            int v[4];
            bool flag = false;
            f14->f5();
            f14->f32(f64);
            f14->f34(f70);
            char *pk = f44;
            f14->f22(pk);
            f14->f19(0, f2b, 1, f80);
            if (f14->f41(v))
            {
                Sim745_00645370 *m = DAT_00b43d8c_00645370;
                if (!f14->f14() && m->f5(v[2], v[0], v[1], v[3]))
                {
                    flag = true;
                }
            }
            f14->f5();
            f14->f32(f64);
            f14->f34(f70);
            f14->f22(pk);
            f14->f19(1, f2b, flag, f80);
            if (f18)
            {
                int snd = DAT_00aa9048_00645370[f80];
                if (snd)
                {
                    f18->f11(1, snd, 0, 0, 0);
                }
            }
        }
        f14->f17();
        f14->f16();
        FUN_00602160_00645370()->f10(f29);
        f1c->f41(0xe9c87f80);
        if (!fail)
        {
            f14->f49();
        }
        f14->f5();
        DAT_00b43cec_00645370->f107();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
