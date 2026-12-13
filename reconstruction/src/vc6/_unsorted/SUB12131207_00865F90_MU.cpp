// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct E_5F90_00865F90 { unsigned short v; short pad; };
struct T_5F90_00865F90 { E_5F90_00865F90 *data; short count; };
struct H_5F90_00865F90 { int pad[3]; T_5F90_00865F90 *tbl; };
struct S_5F90_00865F90 { H_5F90_00865F90 *h; int p4, p8; int *in; int pad10[7]; unsigned short val; unsigned char prev; };
extern void (*g_b508bc_00865F90)(S_5F90_00865F90 *);
extern void (*g_b508b0_00865F90)(S_5F90_00865F90 *);
extern void (*g_b508b8_00865F90)(S_5F90_00865F90 *);
#pragma code_seg(".text$00865F90")
void FUN_00865f90_00865F90(S_5F90_00865F90 *s)
{
    H_5F90_00865F90 *h = s->h;
    if (s->in[0] > 0xffff) s->in[0] = 0xffff;
    else if (s->in[0] < 0) s->in[0] = 0;
    if (s->in[2] > 0x7fff) s->in[2] = 0x7fff;
    else if (s->in[2] < 0) s->in[2] = 0;
    if (s->prev != s->in[7] && s->in[7] == 1 && s->prev == 0)
    {
        int i = s->in[6];
        if (i >= h->tbl->count) i = h->tbl->count - 1;
        s->val = h->tbl->data[i].v;
    }
    if (s->val >= 0xc000) g_b508bc_00865F90(s);
    else if (s->val >= 0x8000) g_b508b0_00865F90(s);
    else if (s->val >= 0x4000) g_b508b8_00865F90(s);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
