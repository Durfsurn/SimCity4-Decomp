// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct N131_0086D140_0086D140 { char pad_u1[8]; N131_0086D140_0086D140 *next; char pad_u2[4]; N131_0086D140_0086D140 *prev; char pad_u3[4]; unsigned short pri; };
#pragma code_seg(".text$0086D140")
void G131_ins_0086D140_0086D140(N131_0086D140_0086D140 **head, N131_0086D140_0086D140 *n)
{
    N131_0086D140_0086D140 *prev = 0, *p = *head;
    while (p && p->pri < n->pri) { prev = p; p = p->next; }
    n->next = p;
    if (p) p->prev = n;
    if (!prev) *head = n;
    else { prev->next = n; n->prev = prev; }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
