struct Row { int v[8]; };
struct M { Row r[4]; M &operator=(const M &o); };
#pragma code_seg(".text$007565F0")
M &M::operator=(const M &o)
{
    Row *d = r;
    const Row *s = o.r;
    for (int i = 0; i < 4; i++, d++, s++)
        for (int j = 0; j < 8; j++)
            d->v[j] = s->v[j];
    return *this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007565F0
