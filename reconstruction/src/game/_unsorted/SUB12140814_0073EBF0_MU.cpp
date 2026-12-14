//@@block 0073EBF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RectI_0073EBF0 { int x0, y0, x1, y1; RectI_0073EBF0(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {} };
struct Iter_0073EBF0 {
    int a[4]; int x0, y0, x1, y1; char f; char pad_0xad[11]; int x2c;
    void FUN_0043fe10(int, int);
    __forceinline void SetRect(const RectI_0073EBF0 &rc) { *(RectI_0073EBF0 *)&x0 = rc; if (x1 < x0) x1 = x0; if (y1 < y0) y1 = y0; }
    char FUN_00440850(int*, int*);
};
struct Terr_0073EBF0 { V64 V16 V16 V1 virtual void s97(int, int, float*, float*); V1 virtual char s99(int, int); };
struct Sim_0073EBF0 { V16 V4 V4 V4 V1 virtual float s29(); };
struct Occ_0073EBF0 {
    virtual char QI(unsigned, void*); V1 virtual void Release();
    V4 V1 virtual char s8(unsigned);
    V16 V16 V16 V4 V4 V1 V1 virtual char s67(float*);
};
struct Q_0073EBF0 { V1 V1 virtual void Release(); V4 V1 virtual void s8(int*, int*); };
struct Node_0073EBF0 { Node_0073EBF0* next; Node_0073EBF0* prev; Occ_0073EBF0* val; };
struct List_0073EBF0 { Node_0073EBF0* head; void FUN_00413fe0(); };
struct Alloc { V1 V1 V1 virtual Node_0073EBF0* s3(int); };
struct AP_0073EBF0 { Alloc* p; void FUN_00411870(); };
struct Fw_0073EBF0 { V4 V1 virtual char s5(unsigned, unsigned, void*); };
struct S8 { V4 V4 virtual Occ_0073EBF0* s8(int, int, int, int); };
struct S5_0073EBF0 { V4 V1 virtual int s5(float*); };
struct S41_0073EBF0 { V16 V16 V4 V4 V1 virtual char s41(List_0073EBF0*, int*, int*, unsigned, int); };
struct E36_0073EBF0 { float v; char pad_0xad[32]; };
struct Y { V4 V4 V1 virtual int s9(int, int); char pad_0xad[0x68]; E36_0073EBF0* x6c; };
struct Self {
    V4 V4 V4 V1 virtual char s13_0073EBF0(int, int);
    char pad_0xad[0x10];
    Y* x14; E36_0073EBF0* x18;
    char FUN_0073ebf0(int a1, int a2, int a3, int a4);
};
extern "C" Terr_0073EBF0* DAT_00b43cec_0073EBF0;
extern "C" Sim_0073EBF0* DAT_00b43cf4_0073EBF0;
extern "C" S5_0073EBF0* DAT_00b43d08_0073EBF0;
extern "C" S41_0073EBF0* DAT_00b43d0c_0073EBF0;
extern "C" S8* DAT_00b43d54_0073EBF0;
extern "C" Alloc* DAT_00b207e4_0073EBF0;
Fw_0073EBF0* FUN_008793ec_0073EBF0();
#pragma code_seg(".text$0073EBF0")
char Self::FUN_0073ebf0(int a1, int a2, int a3, int a4)
{
    Iter_0073EBF0 it;
    int x, z;
    it.x0 = 0x80000000;
    it.y0 = 0x80000000;
    it.x1 = 0x7fffffff;
    it.y1 = 0x7fffffff;
    it.f = 1;
    it.x2c = 0;
    it.FUN_0043fe10(0, 0);
    it.FUN_0043fe10(a1, a2);
    it.SetRect(RectI_0073EBF0(a1 - a3, a2 - a3, a1 + a3, a2 + a3));
    Occ_0073EBF0* o;
    int cx, cz;
    if (it.FUN_00440850(&x, &z))
    {
        do
        {
            cz = z;
            Terr_0073EBF0 *t = DAT_00b43cec_0073EBF0;
            cx = x;
            if (!t->s99(cx, cz))
            {
                goto fail;
            }
            if (!s13_0073EBF0(cx, cz))
            {
                goto fail;
            }
            if (a4)
            {
                float v[3];
                v[1] = DAT_00b43cf4_0073EBF0->s29();
                v[0] = 0;
                v[2] = 0;
                DAT_00b43cec_0073EBF0->s97(cx, cz, &v[0], &v[2]);
                int r = DAT_00b43d08_0073EBF0->s5(v);
                if (r && r != a4)
                {
                    goto fail;
                }
            }
            o = DAT_00b43d54_0073EBF0->s8(cx, cz, 0x1f4f, 1);
            if (o && o->s8(0x40000))
            {
                goto found;
            }
            {
                List_0073EBF0 list;
                Alloc* al = DAT_00b207e4_0073EBF0;
                list.head = 0;
                if (!al)
                {
                    AP_0073EBF0 ap;
                    ap.p = 0;
                    Fw_0073EBF0* fw = FUN_008793ec_0073EBF0();
                    if (fw)
                    {
                        fw->s5(0x3ae4bea3, 0x3ae4beab, &ap);
                    }
                    DAT_00b207e4_0073EBF0 = ap.p;
                    ap.FUN_00411870();
                    al = DAT_00b207e4_0073EBF0;
                }
                Node_0073EBF0* h = al->s3(0xc);
                h->next = h;
                h->prev = h;
                list.head = h;
                int cell[2];
                cell[0] = cx;
                cell[1] = cz;
                if (DAT_00b43d0c_0073EBF0->s41(&list, cell, cell, 0x2890d4de, -1))
                {
                    char hit = 0;
                    Node_0073EBF0* hd = list.head;
                    Node_0073EBF0* n = hd->next;
                    if (n != hd)
                    {
                        do
                        {
                            Occ_0073EBF0* e = n->val;
                            Q_0073EBF0* q = 0;
                            if (e->QI(0xa8c86142, &q))
                            {
                                int qx, qz;
                                q->s8(&qx, &qz);
                                if (qx == cx && qz == cz)
                                {
                                    hit = 1;
                                }
                            }
                            e->Release();
                            if (q)
                            {
                                q->Release();
                            }
                            n = n->next;
                        }
                        while (n != hd);
                        if (hit != 0)
                        {
                            list.FUN_00413fe0();
                            goto fail;
                        }
                    }
                }
                list.FUN_00413fe0();
            }
        }
        while (it.FUN_00440850(&x, &z));
    }
    return 1;
    found:
    {
        float f;
        if (!o->s67(&f))
        {
            goto fail;
        }
        int idx = x14->s9(cx, cz);
        int o = idx * sizeof(E36_0073EBF0); return f - (((E36_0073EBF0*)((char*)x14->x6c + o))->v + ((E36_0073EBF0*)((char*)x18 + o))->v) >= 20.0f ? 1 : 0;
    }
    fail:
    return 0;
}
#pragma code_seg()






// submitted: noratheexplora
