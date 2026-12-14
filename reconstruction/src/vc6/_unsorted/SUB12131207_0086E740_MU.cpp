// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
#pragma intrinsic(memcpy, memset)

struct DecodeStream_0086E740_0086E740 {
    char pad_0xad[0x1c];
    unsigned limit;     // +0x1c
    unsigned pos;       // +0x20
    int avail;          // +0x24 samples left in the block buffer
    int state[1];       // +0x28
};

void __cdecl RefillBlock_00871350_0086E740(void *state);

#pragma code_seg(".text$0086E740")
int __cdecl ReadSamples_0086E740_0086E740(DecodeStream_0086E740_0086E740 *st, int n, int unused, int *out)
{
    int *dst = out;
    if (!(st->pos < st->limit))
        return -1;
    st->pos += n;
    int rem = st->pos - st->limit;
    if (rem <= 0)
        rem = 0;
    else
        n -= rem;
    int av = st->avail;
    while (n > 0) {
        int k = n < av ? n : av;
        n -= k;
        memcpy(dst, (int *)st + (0x35a - st->avail), k << 2);
        dst += k;
        st->avail -= k;
        if (n > 0) {
            RefillBlock_00871350_0086E740((char *)st + 0x28);
            st->avail = 0x1b0;
            av = 0x1b0;
        }
    }
    if (rem > 0)
        memset(dst, 0, rem * 4);
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
