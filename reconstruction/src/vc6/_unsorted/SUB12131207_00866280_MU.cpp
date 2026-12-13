// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct H_6280_00866280 { int pad[3]; int lo, hi; unsigned char *weights; char mode; };
struct S_6280_00866280 { H_6280_00866280 *h; int p4, p8; int *in; int out; unsigned short *used; short round; int prev; };
unsigned int FUN_00869380_00866280();
#pragma code_seg(".text$00866280")
void FUN_00866280_00866280(S_6280_00866280 *s)
{
    H_6280_00866280 *h = s->h;
    int found = 0;
    int i;
    if (s->in[0] > 0 && s->prev == 0)
    {
        if (h->mode == 2)
        {
            int start = FUN_00869380_00866280() % (h->hi - h->lo + 1);
            do {
                for (i = start; i <= h->hi - h->lo && !found; i++)
                {
                    if (s->used[i] != s->round)
                    {
                        s->used[i]++;
                        found = 1;
                        s->out = h->lo + i;
                    }
                }
                for (i = 0; i < start && !found; i++)
                {
                    if (s->used[i] != s->round)
                    {
                        s->used[i]++;
                        found = 1;
                        s->out = h->lo + i;
                    }
                }
                if (!found)
                {
                    if (s->out == h->lo + start) start++;
                    if (start > h->hi) start = h->lo;
                    s->round++;
                }
            } while (!found);
        }
        else if (h->mode == 0)
        {
            int r = FUN_00869380_00866280() % 100;
            int acc = 0;
            for (i = 0; i <= h->hi - h->lo; i++)
            {
                acc += h->weights[i];
                if (acc > r)
                {
                    s->out = h->lo + i;
                    break;
                }
            }
        }
        else if (h->mode == 1)
        {
            s->out = h->lo + FUN_00869380_00866280() % (h->hi - h->lo + 1);
        }
    }
    s->prev = s->in[0];
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
