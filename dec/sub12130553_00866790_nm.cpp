struct H { int a, b, c, n; };
struct S { H *h; int a, b; int *v; int m; };
#pragma code_seg(".text$00866790")
extern "C" void FUN_00866790(S *s)
{
    int n = s->h->n;
    int m = 0;
    for (int i = 0; i < n; i++)
        if (s->v[i] > m) m = s->v[i];
    s->m = m;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00866790
