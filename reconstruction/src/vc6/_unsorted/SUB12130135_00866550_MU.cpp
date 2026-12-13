// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDef_00866550 { int a, b, c; int count; int n; };
struct OpNode_00866550 { OpDef_00866550 *def; int x4, x8; int *args; int result; };
struct OpDefS_00866550 { int a, b, c; short *table; short n, lo, hi; };
struct OpNodeS_00866550 { OpDefS_00866550 *def; int x4, x8; int *args; int result; };
struct OpDefT_00866550 { int a, b, c; void *table; int n, lo, hi, elem; };
struct OpNodeT_00866550 { OpDefT_00866550 *def; int x4, x8; int *args; int result; };

__int64 __cdecl MulDiv64_00866550(__int64 a, __int64 b);

#pragma code_seg(".text$00866550")
void __cdecl OpMul_00866550_00866550(OpNode_00866550 *n)
{
    OpDef_00866550 *d = n->def;
    int v = n->args[1] * n->args[0];
    if (v > d->count) n->result = d->count; else n->result = v;
}




#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
