// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct RampNode { void *def; int x4, x8; int *args; int result; int count; int start; int target; char p20[0x14]; __int64 *step; __int64 *acc; };
extern int g_rate_B5089C;
#pragma code_seg(".text$00866910")
void __cdecl OpRamp_00866910(RampNode *n)
{
    int *a = n->args;
    if (a[2] == n->result)
        return;
    if (a[2] == n->target && a[0] == n->count) {
        int up = n->result < n->target;
        *n->acc += (__int64)a[1] * *n->step;
        n->result = (int)(*n->acc >> 36);
        if (up) {
            if (n->result > n->target)
                n->result = n->target;
        } else {
            if (n->result < n->target)
                n->result = n->target;
        }
        return;
    }
    n->start = n->result;
    *n->acc = (__int64)n->result << 36;
    n->target = n->args[2];
    n->count = n->args[0];
    if (n->count <= 0) {
        n->result = n->target;
        return;
    }
    *n->step = ((__int64)(n->target - n->start) * g_rate_B5089C) << 24;
    *n->step /= n->count;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00866910
