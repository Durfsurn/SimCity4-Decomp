// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct LfoDef { int a, b, c; short wave; short unipolar; };
struct LfoNode { LfoDef *def; unsigned char state; char p5[7]; int *args; int result; unsigned short inc; char p16[2]; unsigned int phase; };
extern int g_rate_B5089C;
int __cdecl Sine_869300(unsigned int i);
#pragma code_seg(".text$00865DF0")
void __cdecl OpLfo_00865DF0(LfoNode *n)
{
    LfoDef *d = n->def;
    if (n->state == 2) {
        int r = n->args[0];
        if (r <= 0)
            r = 1;
        int v = (g_rate_B5089C << 16) / r;
        if (v > 0xffff)
            v = 0xffff;
        n->inc = (unsigned short)v;
    }
    n->phase += n->inc;
    if (n->phase >= 0x10000)
        n->phase -= 0x10000;
    if (d->wave == 0) {
        int *a = n->args;
        n->result = Sine_869300(n->phase >> 6) * a[1] >> 16;
        if (d->unipolar == 1)
            n->result = (a[1] + n->result) >> 1;
    } else if (d->wave == 1) {
        if (n->phase >= 0x8000)
            n->result = n->args[1];
        else if (d->unipolar == 1)
            n->result = 0;
        else
            n->result = -n->args[1];
    } else if (d->wave == 2 && d->unipolar == 1) {
        n->result = (unsigned)(n->args[1] * n->phase) >> 16;
    } else if (d->wave == 2) {
        n->result = (unsigned)(n->args[1] * n->phase) >> 15;
        n->result -= n->args[1];
    } else if (d->wave == 3 && d->unipolar == 0) {
        int *a = n->args + 1;
        if (n->phase < 0x8000)
            n->result = (unsigned)(*a * n->phase) >> 14;
        else
            n->result = (unsigned)((0x10000 - n->phase) * *a) >> 14;
        n->result -= *a;
    } else if (d->wave == 3) {
        if (n->phase < 0x8000)
            n->result = (unsigned)(n->args[1] * n->phase) >> 15;
        else
            n->result = (unsigned)(n->args[1] * (0x10000 - n->phase)) >> 15;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00865DF0
