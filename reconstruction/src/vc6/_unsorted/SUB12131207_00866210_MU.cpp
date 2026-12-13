// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct H_6210_00866210 { int pad[3]; int lo, hi; unsigned char up; };
struct S_6210_00866210 { H_6210_00866210 *h; int p4, p8; int *in; int val, prev; };
#pragma code_seg(".text$00866210")
void FUN_00866210_00866210(S_6210_00866210 *s)
{
    H_6210_00866210 *h = s->h;
    int *in = s->in;
    int v = in[1];
    if (v >= h->lo && v <= h->hi) s->val = v;
    else if (in[0] > 0 && s->prev == 0)
    {
        if (h->up > 0) { if (++s->val > h->hi) s->val = h->lo; }
        else { if (--s->val < h->lo) s->val = h->hi; }
    }
    s->prev = in[0];
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
