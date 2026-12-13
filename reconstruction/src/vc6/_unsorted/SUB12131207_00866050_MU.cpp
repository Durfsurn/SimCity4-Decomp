// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct H_6050_00866050 { int pad[3]; int lo1, hi1, lo2, hi2; };
struct S_6050_00866050 { H_6050_00866050 *h; int p4, p8; int *v; int on, count, state; };
#pragma code_seg(".text$00866050")
void FUN_00866050_00866050(S_6050_00866050 *s)
{
    H_6050_00866050 *h = s->h;
    int v = *s->v;
    if (v >= h->lo1 && v <= h->hi1 && s->state == 0) { s->on = s->count = s->state = 1; return; }
    if (s->count > 0) { s->count--; return; }
    if (v >= h->lo2 && v <= h->hi2 && s->state == 1) { s->state = 0; return; }
    s->on = 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
