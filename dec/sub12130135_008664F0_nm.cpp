// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDef { int a, b, c; int count; int n; };
struct OpNode { OpDef *def; int x4, x8; int *args; int result; };
struct OpDefS { int a, b, c; short *table; short n, lo, hi; };
struct OpNodeS { OpDefS *def; int x4, x8; int *args; int result; };
struct OpDefT { int a, b, c; void *table; int n, lo, hi, elem; };
struct OpNodeT { OpDefT *def; int x4, x8; int *args; int result; };
#pragma code_seg(".text$00866610")
void __cdecl OpTab_00866610(OpNodeT *n)
{
    OpDefT *d = n->def;
    n->result = n->args[0];
    if (n->result < d->lo)
        n->result = d->lo;
    else if (n->result > d->hi)
        n->result = d->hi;
    n->result = (n->result - d->lo) * d->n / (d->hi - d->lo + 1);
    void *t = d->table;
    switch (d->elem) {
    case 4: n->result = ((int *)t)[n->result]; break;
    case 2: n->result = ((short *)t)[n->result]; break;
    default: n->result = ((signed char *)t)[n->result]; break;
    }
}
#pragma code_seg(".text$008665C0")
void __cdecl OpTabS_008665C0(OpNodeS *n)
{
    OpDefS *d = n->def;
    n->result = n->args[0];
    if (n->result < d->lo)
        n->result = d->lo;
    else if (n->result > d->hi)
        n->result = d->hi;
    n->result = (d->n - 1) * (n->result - d->lo) / (d->hi - d->lo);
    n->result = d->table[n->result];
}
#pragma code_seg(".text$008664F0")
void __cdecl OpScale_008664F0(OpNode *n)
{
    OpDef *d = n->def;
    n->result = n->args[0];
    for (int i = 1; i < d->n; i++)
        n->result = (int)((__int64)n->result * n->args[i] / d->count);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008664F0
