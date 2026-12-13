// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// clone/auto batch 2: Miles-range integer operator nodes (node->args at +0xC, result at +0x10)
struct OpDef_008665A0 { int a, b, c; int count; int maxv; };
struct OpNode_008665A0 { OpDef_008665A0 *def; int x4, x8; int *args; int result; int x14; };
struct OpNodeV_008665A0 { OpDef_008665A0 *def; int x4, x8; int *args; int *out; };

void __cdecl Op_866CF0_008665A0(int p, int q);
extern "C" __declspec(dllimport) void __cdecl Imp_B52888_008665A0(void *p);
void __cdecl Release_86BE90_008665A0(void *p);

#pragma code_seg(".text$008665A0")
void __cdecl OpMod_008665A0_008665A0(OpNode_008665A0 *n) { n->result = n->args[0] % n->args[1]; }

#pragma code_seg(".text$00866420")
void __cdecl OpPick_00866420_008665A0(OpNode_008665A0 *n)
{
    int *a = n->args;
    int i = a[0];
    if (i > 0)
        n->result = a[i];
    else
        n->result = 0;
}

#pragma code_seg(".text$00866840")
void __cdecl OpCall_00866840_008665A0(OpNode_008665A0 *n, int p)
{
    if (n->args[0] > 0)
        Op_866CF0_008665A0(p, n->x14);
}

#pragma code_seg(".text$00866570")
void __cdecl OpDiv_00866570_008665A0(OpNode_008665A0 *n)
{
    int *a = n->args;
    if (a[1] > 0)
        n->result = a[0] / a[1];
    else
        n->result = 0;
}

#pragma code_seg(".text$00865DC0")
void __cdecl Toggle_00865DC0_008665A0(OpNode_008665A0 *n)
{
    if (n->result >= 1) {
        if (n->x14 == 0)
            n->x14 = 1;
        else {
            n->x14 = 0;
            n->result = 0;
        }
    }
}

#pragma code_seg(".text$00866440")
void __cdecl OpDemux_00866440_008665A0(OpNodeV_008665A0 *n)
{
    OpDef_008665A0 *d = n->def;
    for (int i = 0; i < d->count; i++) {
        if (i == n->args[0] - 1)
            n->out[i] = n->args[1];
        else
            n->out[i] = 0;
    }
}

#pragma code_seg(".text$0086BE70")
void __cdecl Destroy_0086BE70_008665A0(void *p)
{
    Release_86BE90_008665A0(p);
    Imp_B52888_008665A0(p);
}
#pragma code_seg(".text$00866480")
void __cdecl OpSum_00866480_008665A0(OpNode_008665A0 *n)
{
    int s = 0;
    for (int i = 0; i < n->def->count; i++)
        s += n->args[i];
    if (s > n->def->maxv) n->result = n->def->maxv; else n->result = s;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
