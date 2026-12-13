// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct H_6680_00866680 { int pad[3]; int lim; };
struct S_6680_00866680 { H_6680_00866680 *h; int p4, p8; int *in; int flag, cnt, prev; };
extern int g_b5089c_00866680;
#pragma code_seg(".text$00866680")
void FUN_00866680_00866680(S_6680_00866680 *s)
{
    H_6680_00866680 *h = s->h;
    int *in = s->in;
    if (in[0] > 0 && s->prev == 0) s->cnt = 0;
    if ((s->cnt >= in[1] || s->cnt > h->lim) && s->flag == 0) s->flag = 1;
    else
    {
        if (s->cnt > in[1] || s->cnt > h->lim) s->cnt = -1;
        s->flag = 0;
    }
    s->prev = in[0];
    if (s->cnt >= 0) s->cnt += g_b5089c_00866680;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
