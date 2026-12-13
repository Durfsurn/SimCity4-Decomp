// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDef_008665C0 { int a, b, c; int count; int n; };
struct OpNode_008665C0 { OpDef_008665C0 *def; int x4, x8; int *args; int result; };
struct OpDefS_008665C0 { int a, b, c; short *table; short n, lo, hi; };
struct OpNodeS_008665C0 { OpDefS_008665C0 *def; int x4, x8; int *args; int result; };
struct OpDefT_008665C0 { int a, b, c; void *table; int n, lo, hi, elem; };
struct OpNodeT_008665C0 { OpDefT_008665C0 *def; int x4, x8; int *args; int result; };
#pragma code_seg(".text$008665C0")
void __cdecl OpTabS_008665C0_008665C0(OpNodeS_008665C0 *n)
{
    OpDefS_008665C0 *d = n->def;
    n->result = n->args[0];
    if (n->result < d->lo)
        n->result = d->lo;
    else if (n->result > d->hi)
        n->result = d->hi;
    n->result = (d->n - 1) * (n->result - d->lo) / (d->hi - d->lo);
    n->result = d->table[n->result];
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
