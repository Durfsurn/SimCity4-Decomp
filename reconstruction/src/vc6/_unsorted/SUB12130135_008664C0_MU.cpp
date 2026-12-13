// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDef_008664C0 { int a, b, c; int count; int n; };
struct OpNode_008664C0 { OpDef_008664C0 *def; int x4, x8; int *args; int result; };
struct OpDefS_008664C0 { int a, b, c; short *table; short n, lo, hi; };
struct OpNodeS_008664C0 { OpDefS_008664C0 *def; int x4, x8; int *args; int result; };
struct OpDefT_008664C0 { int a, b, c; void *table; int n, lo, hi, elem; };
struct OpNodeT_008664C0 { OpDefT_008664C0 *def; int x4, x8; int *args; int result; };

__int64 __cdecl MulDiv64_008664C0(__int64 a, __int64 b);


#pragma code_seg(".text$008664C0")
void __cdecl OpSub_008664C0_008664C0(OpNode_008664C0 *n)
{
    OpDef_008664C0 *d = n->def;
    int v = n->args[0] - n->args[1];
    if (v < d->count) n->result = d->count; else n->result = v;
}



#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
