// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDef { int a, b, c; int count; int n; };
struct OpNode { OpDef *def; int x4, x8; int *args; int result; };
struct OpDefS { int a, b, c; short *table; short n, lo, hi; };
struct OpNodeS { OpDefS *def; int x4, x8; int *args; int result; };
struct OpDefT { int a, b, c; void *table; int n, lo, hi, elem; };
struct OpNodeT { OpDefT *def; int x4, x8; int *args; int result; };

__int64 __cdecl MulDiv64(__int64 a, __int64 b);

#pragma code_seg(".text$00866550")
void __cdecl OpMul_00866550(OpNode *n)
{
    OpDef *d = n->def;
    int v = n->args[1] * n->args[0];
    if (v > d->count) n->result = d->count; else n->result = v;
}

#pragma code_seg(".text$008664C0")
void __cdecl OpSub_008664C0(OpNode *n)
{
    OpDef *d = n->def;
    int v = n->args[0] - n->args[1];
    if (v < d->count) n->result = d->count; else n->result = v;
}

#pragma code_seg(".text$008664F0")
void __cdecl OpScale_008664F0(OpNode *n)
{
    OpDef *d = n->def;
    int i = 1;
    int *a = n->args;
    n->result = a[0];
    for (; i < d->n; i++) {
        a++;
        n->result = (int)((__int64)n->result * *a / d->count);
    }
}

#pragma code_seg(".text$008665C0")
void __cdecl OpTabS_008665C0(OpNodeS *n)
{
    OpDefS *d = n->def;
    n->result = n->args[0];
    if (n->result < d->lo || n->result > d->hi)
        n->result = n->result < d->lo ? d->lo : d->hi;
    n->result = (d->n - 1) * (n->result - d->lo) / (d->hi - d->lo);
    n->result = d->table[n->result];
}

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
    if (d->elem == 4)
        n->result = ((int *)d->table)[n->result];
    else if (d->elem == 2)
        n->result = ((short *)d->table)[n->result];
    else
        n->result = ((signed char *)d->table)[n->result];
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00866610
