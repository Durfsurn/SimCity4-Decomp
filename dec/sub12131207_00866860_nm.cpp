struct H_6860 { int pad[3]; int n; int id; };
struct S_6860 { H_6860 *h; int p4, p8; int *in; int p10; int ctx; int *last; };
struct M_6860 { int id; int v[15]; };
extern void (*g_b107e4)(M_6860 *);
extern unsigned char g_b508c3;
extern void (*g_b508c4[])(int, M_6860 *);
#pragma code_seg(".text$00866860")
void FUN_00866860(S_6860 *s)
{
    int i = 0;
    M_6860 m;
    H_6860 *h = s->h;
    int changed = 0;
    for (; i < h->n; i++)
    {
        if (s->last[i] != s->in[i]) changed = 1;
        s->last[i] = s->in[i];
    }
    if (changed == 1)
    {
        m.id = h->id;
        for (i = 0; i < h->n; i++) m.v[i] = s->in[i];
        g_b107e4(&m);
        for (i = 0; i < g_b508c3; i++) g_b508c4[i](s->ctx, &m);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00866860
