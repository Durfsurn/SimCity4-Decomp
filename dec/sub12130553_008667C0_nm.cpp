struct H { int a, b, c, n; };
struct S { H *h; int a, b; int *v; int m; };
#pragma code_seg(".text$008667C0")
extern "C" void FUN_008667c0(S *s)
{
    int n = s->h->n;
    int m = 0x7fffffff;
    for (int i = 0; i < n; i++)
        if (s->v[i] < m) m = s->v[i];
    s->m = m;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008667C0
