// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDefB_00866A00 { int a; unsigned char b4, cnt; };
struct OpNodeB_00866A00 { OpDefB_00866A00 *def; int x4, x8; int *args; int result; };
#pragma code_seg(".text$00866A00")
void __cdecl OpAny_00866A00_00866A00(OpNodeB_00866A00 *n)
{
    OpDefB_00866A00 *d = n->def;
    if (n->result == 1)
        n->result = 0;
    else {
        for (int i = 0; i < d->cnt; i++)
            if (n->args[i] > 0) { n->result = 1; return; }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
