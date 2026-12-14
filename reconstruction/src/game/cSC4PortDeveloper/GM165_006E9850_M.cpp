struct G165_S_006E9850 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(unsigned short v);
    virtual void vfn_0x1c(unsigned short v);
    virtual void vfn_0x20();
    virtual void vfn_0x24(int v);
};
struct G165_Ex_006E9850 { char pad[8]; unsigned short a; };
struct G165_El_006E9850 { int pad; int k; G165_Ex_006E9850 *x; unsigned short pad2; unsigned short m; unsigned short n; };
struct G165_Ln_006E9850 { G165_Ln_006E9850 *next; G165_Ln_006E9850 *prev; G165_El_006E9850 *v; };
struct G165_W_006E9850 {
    char pad[0xc];
    int f0c;
    char pad2[0x2c - 0x10];
    unsigned short f2c;
    char pad_0x2e[0x3c - 0x2e];
    G165_Ln_006E9850 *head;
    bool Write(G165_S_006E9850 *s);
};
#pragma code_seg(".text$006E9850")
bool G165_W_006E9850::Write(G165_S_006E9850 *s)
{
    s->vfn_0x1c(1);
    s->vfn_0x24(f0c);
    s->vfn_0x1c(f2c);
    unsigned n = 0;
    for (G165_Ln_006E9850 *p = head->next; p != head; p = p->next) n++;
    s->vfn_0x1c(n);
    if ((unsigned short)n > 0) {
        for (G165_Ln_006E9850 *p = head->next; p != head; p = p->next) {
            G165_El_006E9850 *e = p->v;
            s->vfn_0x24(e->k);
            s->vfn_0x1c(e->x->a);
            s->vfn_0x18(e->m);
            s->vfn_0x18(e->n);
        }
    }
    return true;
}
#pragma code_seg()
