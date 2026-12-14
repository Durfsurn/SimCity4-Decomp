void *__cdecl G198_move_9EEB70(void *d, const void *s, int n);
struct G198_V_00802C00 {
    unsigned long *start, *finish, *eos;
    void Ovf_00676CC0(unsigned long *pos, const unsigned long *x, const unsigned long *const *tag, unsigned n, bool atend);
    unsigned long *Insert(unsigned long *pos, const unsigned long *x);
};
#pragma code_seg(".text$00802C00")
unsigned long *G198_V_00802C00::Insert(unsigned long *pos, const unsigned long *x)
{
    unsigned long *e = eos; unsigned n = pos - *(unsigned long * *)&start;
    if (finish != e) {
        if (pos == finish) {
            if (finish) *finish = *x;
            ++finish;
        } else {
            if (finish) *finish = *(finish - 1);
            ++finish;
            unsigned long *cp = (unsigned long *)&x; *cp = *x;
            int cb = (char *)finish - (char *)pos - 8;
            if (cb > 0) G198_move_9EEB70((char *)finish - cb - 4, pos, cb);
            *pos = *cp;
        }
    } else {
        Ovf_00676CC0(pos, x, &x, 1, false);
    }
    return start + n;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/_unsorted/GM198_00802C00_M.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/game/_unsorted/GM198_00802C00_M.cpp)
