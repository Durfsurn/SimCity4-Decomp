// NM 0071CB80: clean rewrite (draft read uninit c_204 for t.q, inverted rect test with goto found); float T71_0071CB80::e, named db local; remains eax/edx swap in two vcall arg setups (6 lines)
//@@block 0071CB80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_0071CB80 { T v; W_prmw_0071CB80() {} W_prmw_0071CB80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0071CB80 &operator=(T x) { v = x; return *this; } };
struct T71_0071CB80 { int m0; int a, b, c; __int64 q; int d; float e; __forceinline T71_0071CB80() { e = 0.0f; } };
struct PH71_0071CB80; struct K71_0071CB80 { V4 V1 V1 virtual PH71_0071CB80 *s6(); };
struct F71_0071CB80 { V4 V4 V1 V1 virtual float *s10(); };
struct D71_0071CB80 {
    V16 V4 V4 V4
    virtual F71_0071CB80 *s28(unsigned);
    V16 V4 V1 V1
    virtual char s51(PH71_0071CB80 *, unsigned, T71_0071CB80 *);
};
struct E71_0071CB80 { K71_0071CB80 *k; char pad_0xad[8]; W_prmw_0071CB80<float> mc; W_prmw_0071CB80<int> pad10; float m14; int m18; };
struct Map71_0071CB80 { E71_0071CB80 *FUN_006d90f0(int *); };
struct L71_0071CB80 { V4 V1 V1 V1 virtual int s7(int, int); };
struct Sub71_0071CB80 { V1 V1 V1 virtual K71_0071CB80 *s3(); };
struct Lot71_0071CB80 {
    V4 V4 V4 V1 V1
    virtual void s14(int *);
    V16 V16 V1
    virtual Sub71_0071CB80 *s48();
};
struct Lots71_0071CB80 { V4 V1 V1 virtual Lot71_0071CB80 *s6(int, int, int); };
struct Node71_0071CB80 { Node71_0071CB80 *next; char pad_0xad[0x1c]; unsigned short m20; char pad_0xad22[2]; unsigned char m24, m25; };
extern int DAT_00b4b2e8_0071CB80;
extern int DAT_00b0d478_0071CB80;
extern D71_0071CB80 *DAT_00b43d64_0071CB80;
extern Lots71_0071CB80 *DAT_00b43d08_0071CB80;
struct C71_0071CB80 {
    char pad_0xad0[0x104]; Node71_0071CB80 *m104; char pad_0xad108[0x5fc]; L71_0071CB80 *m704; char pad_0xad708[4]; Map71_0071CB80 m70c; char pad_0xad70d[0x97]; int m7a4;
    char Get(int x, int y, int *out);
};
#pragma code_seg(".text$0071CB80")
char C71_0071CB80::Get(int x, int y, int *out)
{
    int key = m704->s7(x, y);
    if (key)
    {
        E71_0071CB80 *e = m70c.FUN_006d90f0(&key);
        out[1] = (int)e->mc;
        if (m7a4 == 1)
        {
            out[0] = 0;
            out[3] = 0;
            out[2] = DAT_00b4b2e8_0071CB80;
        }
        else
        {
            out[0] = (int)e->mc;
            out[3] = (int)e->m14;
            out[2] = e->m18;
        }
        out[4] = 0;
        D71_0071CB80 *db = DAT_00b43d64_0071CB80;
        T71_0071CB80 t;
        if (db->s51(e->k->s6(), 0xca550301, &t))
        {
            F71_0071CB80 *f = DAT_00b43d64_0071CB80->s28(t.m0);
            if (f)
            {
                out[4] = (int)((float)t.q * *f->s10());
                return 1;
            }
        }
        return 1;
    }
    Lot71_0071CB80 *lot = DAT_00b43d08_0071CB80->s6(x, y, 0);
    if (lot)
    {
        int r[4];
        lot->s14(r);
        Node71_0071CB80 *head = m104;
        for (Node71_0071CB80 *n = head->next; n != head; n = n->next)
        {
            int a = n->m24;
            int b = n->m25;
            if (a >= r[0] && b >= r[1] && a <= r[2] && b <= r[3])
            {
                if (m7a4 == 1)
                {
                    out[0] = 0;
                    out[1] = 0;
                    out[3] = 0;
                    out[2] = DAT_00b4b2e8_0071CB80;
                }
                else
                {
                    int v = n->m20;
                    out[0] = v;
                    out[1] = v;
                    out[3] = n->m20;
                    out[2] = DAT_00b0d478_0071CB80;
                }
                out[4] = 0;
                Sub71_0071CB80 *sub = lot->s48();
                if (sub)
                {
                    T71_0071CB80 t2;
                    K71_0071CB80 *k = sub->s3();
                    D71_0071CB80 *db2 = DAT_00b43d64_0071CB80;
                    if (db2->s51(k->s6(), 0xca550301, &t2))
                    {
                        F71_0071CB80 *f2 = DAT_00b43d64_0071CB80->s28(t2.m0);
                        if (f2)
                            out[4] = (int)((float)t2.q * *f2->s10());
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
